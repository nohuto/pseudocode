/*
 * XREFs of sub_180265664 @ 0x180265664
 * Callers:
 *     sub_1802636AC @ 0x1802636AC (sub_1802636AC.c)
 *     sub_180263BE8 @ 0x180263BE8 (sub_180263BE8.c)
 *     sub_180265B44 @ 0x180265B44 (sub_180265B44.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18025D6E8 @ 0x18025D6E8 (sub_18025D6E8.c)
 *     sub_1802658B4 @ 0x1802658B4 (sub_1802658B4.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180265664(
        IUnknown *a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        DWORD *a3,
        DWORD *a4,
        BOOL *value)
{
  int v9; // r15d
  int v10; // eax
  int v11; // ebx
  unsigned int v12; // r14d
  void *ppvOut; // [rsp+20h] [rbp-38h] BYREF
  __int64 v15; // [rsp+28h] [rbp-30h] BYREF
  unsigned int v16; // [rsp+30h] [rbp-28h] BYREF
  __int64 v17; // [rsp+38h] [rbp-20h] BYREF

  v9 = 0;
  *a3 = 0;
  *a4 = 0;
  *value = 0;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(a1, &SID_CommandsPropertyBag, &stru_1805F4118, &ppvOut) >= 0 )
  {
    if ( PSPropertyBag_ReadDWORD((IPropertyBag *)ppvOut, L"CscConnectState", a3) < 0 )
      *a3 = 0;
    if ( PSPropertyBag_ReadDWORD((IPropertyBag *)ppvOut, L"CscOfflineReason", a4) < 0 )
      *a4 = 0;
    if ( PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"CscDisplayState", value) < 0 )
      *value = 0;
  }
  if ( !*a3 || !*a4 )
  {
    v15 = 0LL;
    if ( a2 )
      v10 = (**a2)(a2, &stru_1805F5500, &v15);
    else
      v10 = sub_18025D6E8(a1, &v15);
    v9 = v10;
    if ( v10 >= 0 )
    {
      v11 = 1;
      v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v15 + 56LL))(v15, &v16);
      if ( v9 >= 0 )
      {
        v12 = 0;
        do
        {
          if ( v12 >= v16 )
            break;
          v17 = 0LL;
          if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v15 + 64LL))(v15, v12, &v17) >= 0
            && (int)sub_1802658B4(v17, a3, a4, value) >= 0
            && *a3
            && *a4
            && *value )
          {
            v11 = 0;
          }
          sub_180005630(&v17);
          ++v12;
        }
        while ( v11 );
        if ( ppvOut )
        {
          PSPropertyBag_WriteDWORD((IPropertyBag *)ppvOut, L"CscConnectState", *a3);
          PSPropertyBag_WriteDWORD((IPropertyBag *)ppvOut, L"CscOfflineReason", *a4);
          PSPropertyBag_WriteBOOL((IPropertyBag *)ppvOut, L"CscDisplayState", *value);
        }
      }
    }
    sub_180005630(&v15);
  }
  sub_1800E2310((__int64 *)&ppvOut);
  return (unsigned int)v9;
}
