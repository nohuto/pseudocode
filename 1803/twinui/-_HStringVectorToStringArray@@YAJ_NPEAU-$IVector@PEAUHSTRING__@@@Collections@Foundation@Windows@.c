/*
 * XREFs of ?_HStringVectorToStringArray@@YAJ_NPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAKPEAPEAPEAG@Z @ 0x18030CBB4
 * Callers:
 *     ?InitializeFromQuickLink@CQuickLinkInfoPriv@@QEAAJPEAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18030BB1C (-InitializeFromQuickLink@CQuickLinkInfoPriv@@QEAAJPEAUIQuickLink@ShareTarget@DataTransfer@Applic.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800066CC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18000677C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?FreeStringArray@@YAXKPEAPEAG@Z @ 0x180308ADC (-FreeStringArray@@YAXKPEAPEAG@Z.c)
 *     GetDataObjectFormatNameFromFriendlyName @ 0x1803C399C (GetDataObjectFormatNameFromFriendlyName.c)
 */

__int64 __fastcall _HStringVectorToStringArray(char a1, __int64 a2, unsigned int *a3, LPVOID **a4)
{
  int DataObjectFormatNameFromFriendlyName; // ebx
  unsigned __int64 v9; // rcx
  unsigned int v10; // edi
  unsigned __int16 *StringRawBuffer; // rax
  unsigned __int64 v12; // r9
  int v13; // eax
  unsigned __int64 v14; // r9
  __int64 v16; // [rsp+20h] [rbp-268h]
  HSTRING string[2]; // [rsp+30h] [rbp-258h] BYREF
  unsigned __int16 v18[256]; // [rsp+40h] [rbp-248h] BYREF

  FreeStringArray(*a3, *a4);
  *a4 = 0LL;
  DataObjectFormatNameFromFriendlyName = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 56LL))(
                                           a2,
                                           a3);
  if ( DataObjectFormatNameFromFriendlyName < 0 || !*a3 )
    return (unsigned int)DataObjectFormatNameFromFriendlyName;
  v9 = *a3;
  *a4 = 0LL;
  if ( !is_mul_ok(v9, 8uLL) )
    return (unsigned int)-2147024362;
  DataObjectFormatNameFromFriendlyName = CTCoAllocPolicy::Alloc((void *)v9, 1, 8 * v9, (void **)a4);
  if ( DataObjectFormatNameFromFriendlyName < 0 )
    return (unsigned int)DataObjectFormatNameFromFriendlyName;
  v10 = 0;
  while ( v10 < *a3 )
  {
    DataObjectFormatNameFromFriendlyName = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)a2 + 48LL))(
                                             a2,
                                             v10,
                                             string);
    if ( DataObjectFormatNameFromFriendlyName >= 0 )
    {
      StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(string[0], 0LL);
      if ( !a1 )
      {
        v14 = -1LL;
        do
          ++v14;
        while ( StringRawBuffer[v14] );
        v13 = _AllocStringWorker<CTCoAllocPolicy>(
                (__int64)*a4,
                v10,
                StringRawBuffer,
                v14,
                v16,
                (unsigned __int16 **)&(*a4)[v10]);
        goto LABEL_17;
      }
      DataObjectFormatNameFromFriendlyName = GetDataObjectFormatNameFromFriendlyName(StringRawBuffer, v18);
      if ( DataObjectFormatNameFromFriendlyName >= 0 )
      {
        v12 = -1LL;
        do
          ++v12;
        while ( v18[v12] );
        v13 = _AllocStringWorker<CTCoAllocPolicy>(
                v10,
                (__int64)&(*a4)[v10],
                v18,
                v12,
                v16,
                (unsigned __int16 **)&(*a4)[v10]);
LABEL_17:
        DataObjectFormatNameFromFriendlyName = v13;
      }
    }
    ++v10;
    if ( DataObjectFormatNameFromFriendlyName < 0 )
      break;
  }
  if ( DataObjectFormatNameFromFriendlyName < 0 )
  {
    FreeStringArray(*a3, *a4);
    *a4 = 0LL;
  }
  return (unsigned int)DataObjectFormatNameFromFriendlyName;
}
