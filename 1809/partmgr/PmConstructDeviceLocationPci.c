/*
 * XREFs of PmConstructDeviceLocationPci @ 0x1C0022178
 * Callers:
 *     PmConstructDeviceLocation @ 0x1C0021680 (PmConstructDeviceLocation.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x1C0004144 (RtlStringCchPrintfW.c)
 *     __security_check_cookie @ 0x1C000AD70 (__security_check_cookie.c)
 *     memset @ 0x1C000B940 (memset.c)
 *     PmGetDevicePropertyString @ 0x1C0021B14 (PmGetDevicePropertyString.c)
 */

__int64 __fastcall PmConstructDeviceLocationPci(__int64 a1)
{
  __int64 v2; // r9
  int DeviceObjectPointer; // edi
  _DEVICE_OBJECT *DeviceAttachmentBaseRef; // rbx
  PFILE_OBJECT FileObject; // [rsp+28h] [rbp-59h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+30h] [rbp-51h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-49h] BYREF
  wchar_t pszDest[64]; // [rsp+48h] [rbp-39h] BYREF

  memset(pszDest, 0, sizeof(pszDest));
  v2 = *(unsigned int *)(a1 + 424);
  DeviceObject = 0LL;
  FileObject = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  RtlStringCchPrintfW(pszDest, 0x40uLL, L"\\Device\\ScsiPort%d", v2);
  RtlInitUnicodeString(&DestinationString, (PCWSTR)pszDest);
  DeviceObjectPointer = IoGetDeviceObjectPointer(&DestinationString, 0x80u, &FileObject, &DeviceObject);
  if ( DeviceObjectPointer >= 0 )
  {
    DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(*((PDEVICE_OBJECT *)FileObject + 1));
    ObfDereferenceObject(FileObject);
    DeviceObjectPointer = PmGetDevicePropertyString(
                            DeviceAttachmentBaseRef,
                            (DEVPROPKEY *)&DEVPKEY_PciDevice_Label_String,
                            (_UNICODE_STRING *)(a1 + 440));
    if ( DeviceAttachmentBaseRef )
      ObfDereferenceObject(DeviceAttachmentBaseRef);
  }
  return (unsigned int)DeviceObjectPointer;
}
