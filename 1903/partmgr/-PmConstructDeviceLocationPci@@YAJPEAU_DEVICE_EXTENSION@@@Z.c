/*
 * XREFs of ?PmConstructDeviceLocationPci@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x1C001F514
 * Callers:
 *     ?PmConstructDeviceLocation@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x1C001F3A8 (-PmConstructDeviceLocation@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x1C00043B4 (RtlStringCchPrintfW.c)
 *     __security_check_cookie @ 0x1C000ACA0 (__security_check_cookie.c)
 *     memset @ 0x1C000B480 (memset.c)
 *     ?PmGetDevicePropertyString@@YAJPEAU_DEVICE_OBJECT@@PEBU_DEVPROPKEY@@PEAU_UNICODE_STRING@@@Z @ 0x1C001F638 (-PmGetDevicePropertyString@@YAJPEAU_DEVICE_OBJECT@@PEBU_DEVPROPKEY@@PEAU_UNICODE_STRING@@@Z.c)
 */

__int64 __fastcall PmConstructDeviceLocationPci(struct _UNICODE_STRING *a1)
{
  __int64 v2; // r9
  NTSTATUS DeviceObjectPointer; // edi
  struct _DEVICE_OBJECT *DeviceAttachmentBaseRef; // rbx
  PFILE_OBJECT FileObject; // [rsp+28h] [rbp-59h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+30h] [rbp-51h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-49h] BYREF
  wchar_t pszDest[64]; // [rsp+48h] [rbp-39h] BYREF

  memset(pszDest, 0, sizeof(pszDest));
  v2 = *(unsigned int *)&a1[26].Length;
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
    DeviceObjectPointer = PmGetDevicePropertyString(DeviceAttachmentBaseRef, &DEVPKEY_PciDevice_Label_String, a1 + 27);
    if ( DeviceAttachmentBaseRef )
      ObfDereferenceObject(DeviceAttachmentBaseRef);
  }
  return (unsigned int)DeviceObjectPointer;
}
