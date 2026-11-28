/*
 * XREFs of ?GetScheduler@@YAJPEAUIUnknown@@PEAPEAUIShellTaskScheduler@@@Z @ 0x18025DEE8
 * Callers:
 *     ?GetBitmapFromShellItem@CThumbnail@@UEAAJPEAUIShellItem@@KJJ@Z @ 0x18025DA50 (-GetBitmapFromShellItem@CThumbnail@@UEAAJPEAUIShellItem@@KJJ@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetScheduler(struct IUnknown *a1, struct IShellTaskScheduler **a2)
{
  HRESULT v3; // ebx
  struct IShellTaskScheduler *v4; // rax
  void *ppvOut; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(a1, &IID_IShellTaskScheduler, &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec, &ppvOut) >= 0
    || (v3 = CoCreateInstance(
               &GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
               0LL,
               1u,
               &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
               &ppvOut),
        v3 >= 0) )
  {
    v3 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvOut + 48LL))(ppvOut, 1LL, 4294967294LL);
    if ( v3 >= 0 )
    {
      v4 = (struct IShellTaskScheduler *)ppvOut;
      ppvOut = 0LL;
      *a2 = v4;
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvOut);
  return (unsigned int)v3;
}
