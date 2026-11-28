/*
 * XREFs of PsmGetKeyFromToken @ 0x18006CCD0
 * Callers:
 *     PsmGetKeyFromProcess @ 0x18006CB40 (PsmGetKeyFromProcess.c)
 * Callees:
 *     RtlStringCbPrintfExW @ 0x18006CEF8 (RtlStringCbPrintfExW.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 */

__int64 __fastcall PsmGetKeyFromToken(void *a1, int a2, unsigned int *a3, unsigned __int64 *a4)
{
  NTSTATUS v7; // edi
  unsigned int v8; // ebx
  unsigned int v9; // esi
  __int64 v10; // rcx
  int v12; // [rsp+38h] [rbp-C8h]
  ULONG_PTR AppIdSize; // [rsp+50h] [rbp-B0h] BYREF
  ULONG_PTR PackageSize; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v15; // [rsp+60h] [rbp-A0h]
  unsigned __int64 Flags; // [rsp+68h] [rbp-98h] BYREF
  _UNICODE_STRING GuidString; // [rsp+70h] [rbp-90h] BYREF
  GUID Guid; // [rsp+80h] [rbp-80h] BYREF
  __int16 v19; // [rsp+90h] [rbp-70h] BYREF
  char v20; // [rsp+92h] [rbp-6Eh] BYREF
  WCHAR AppId[72]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR PackageFullName[128]; // [rsp+170h] [rbp+70h] BYREF

  PackageSize = 256LL;
  v15 = 0LL;
  AppIdSize = 130LL;
  v7 = RtlQueryPackageIdentityEx(a1, PackageFullName, &PackageSize, AppId, &AppIdSize, &Guid, &Flags);
  if ( v7 >= 0 )
  {
    v8 = AppIdSize + PackageSize;
    v9 = *a3;
    v19 = 0;
    v10 = *(_QWORD *)&Guid.Data1 - v15;
    if ( *(_QWORD *)&Guid.Data1 == v15 )
      v10 = *(_QWORD *)Guid.Data4 - v15;
    if ( v10 )
    {
      v8 += 78;
      GuidString.MaximumLength = 78;
      v19 = 35;
      GuidString.Buffer = (PWCH)&v20;
      RtlStringFromGUIDEx(&Guid, &GuidString, 0);
    }
    *a3 = v8;
    if ( v8 > v9 )
    {
      return (unsigned int)-1073741789;
    }
    else
    {
      v12 = 43;
      RtlStringCbPrintfExW(a2, v9, 0, 0, 2048, (__int64)L"%ws%wc%ws%ws", PackageFullName, v12, AppId, &v19);
      if ( a4 )
        *a4 = Flags;
    }
  }
  return (unsigned int)v7;
}
