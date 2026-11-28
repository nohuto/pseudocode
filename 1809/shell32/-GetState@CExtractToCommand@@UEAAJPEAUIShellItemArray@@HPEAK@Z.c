/*
 * XREFs of ?GetState@CExtractToCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180495B60
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsCopyMoveToAllowed@@YAJPEAUIShellItemArray@@H_NPEAK@Z @ 0x18001C604 (-_IsCopyMoveToAllowed@@YAJPEAUIShellItemArray@@H_NPEAK@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18009EA08 (-IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtractToCommand::GetState(
        CExtractToCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  int IsCopyMoveToAllowed; // edi
  HKEY v7; // rcx
  HKEY hkey; // [rsp+40h] [rbp-40h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-38h] BYREF
  int pvData; // [rsp+4Ch] [rbp-34h] BYREF
  __int64 v12; // [rsp+50h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-28h] BYREF
  _BYTE v14[16]; // [rsp+60h] [rbp-20h] BYREF

  IsCopyMoveToAllowed = _IsCopyMoveToAllowed(a2, (__int64)a2, *((_BYTE *)this + 12), a4);
  if ( IsCopyMoveToAllowed >= 0 && (*(_BYTE *)a4 & 3) == 0 )
  {
    ppvOut = 0LL;
    *a4 = 1;
    if ( (int)IUnknown_QueryCurrentView(
                *((struct IUnknown **)this - 1),
                &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
                &ppvOut) >= 0 )
    {
      v12 = 0LL;
      if ( (*(int (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)ppvOut + 40LL))(
             ppvOut,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &v12) >= 0
        && (int)IUnknown_GetClassID(v12, v14) >= 0 )
      {
        hkey = 0LL;
        if ( (int)SHRegGetCLSIDKey(v14, L"tabsets", 0LL, 0LL, 1, &hkey) >= 0 )
        {
          pcbData = 4;
          if ( !RegGetValueW(hkey, 0LL, L"location", 0x20019u, 0LL, &pvData, &pcbData) && pvData == 257 )
            *a4 = 0;
        }
        v7 = hkey;
        hkey = 0LL;
        if ( v7 )
          RegCloseKey(v7);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v12);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvOut);
  }
  return (unsigned int)IsCopyMoveToAllowed;
}
