/*
 * XREFs of ?_DropdownItem@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@I@Z @ 0x180509020
 * Callers:
 *     ?_OnNotify@CISFBand@@MEAA_JPEAUtagNMHDR@@@Z @ 0x180509C10 (-_OnNotify@CISFBand@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?_TryCascadingItem@CISFBand@@IEAA_JPEFBU_ITEMID_CHILD@@I@Z @ 0x180509FE0 (-_TryCascadingItem@CISFBand@@IEAA_JPEFBU_ITEMID_CHILD@@I@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ILCombine @ 0x18004FE30 (ILCombine.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?Release@CISFMenuCallback@@UEAAKXZ @ 0x180518D40 (-Release@CISFMenuCallback@@UEAAKXZ.c)
 */

__int64 __fastcall CISFBand::_DropdownItem(CISFBand *this, const ITEMIDLIST *a2, unsigned int a3)
{
  const ITEMIDLIST *v5; // rcx
  unsigned int v7; // r14d
  LPITEMIDLIST v8; // rsi
  IUnknown **v9; // rax
  IUnknown **v10; // rbx
  void (__fastcall *v11)(LPVOID, IUnknown **, _QWORD, _QWORD, int); // rax
  IUnknown *v12; // rdx
  __int64 v13; // rdx
  LPVOID ppv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v16; // [rsp+38h] [rbp-28h] BYREF
  _DWORD v17[2]; // [rsp+40h] [rbp-20h] BYREF
  LPARAM lParam; // [rsp+48h] [rbp-18h] BYREF
  int v19; // [rsp+50h] [rbp-10h]

  v5 = (const ITEMIDLIST *)*((_QWORD *)this + 39);
  v7 = -2147467259;
  if ( v5 )
  {
    if ( *((_QWORD *)this + 40) )
    {
      v8 = ILCombine(v5, a2);
      if ( v8 )
      {
        if ( (*(int (__fastcall **)(_QWORD, const ITEMIDLIST *, _QWORD, GUID *, __int64 *))(**((_QWORD **)this + 40)
                                                                                          + 40LL))(
               *((_QWORD *)this + 40),
               a2,
               0LL,
               &GUID_000214e6_0000_0000_c000_000000000046,
               &v16) >= 0 )
        {
          SendMessageW(*((HWND *)this + 43), 0x433u, a3, (LPARAM)&lParam);
          MapWindowPoints(*((HWND *)this + 43), 0LL, (LPPOINT)&lParam, 2u);
          if ( CoCreateInstance(&CLSID_TrackShellMenu, 0LL, 1u, &GUID_8278f932_2a3e_11d2_838f_00c04fd918d0, &ppv) >= 0 )
          {
            v9 = (IUnknown **)DirectUI::HAllocAndZero((DirectUI *)0x38);
            v10 = v9;
            if ( v9 )
            {
              v9[2] = 0LL;
              v9[4] = 0LL;
              v9[6] = 0LL;
              *v9 = (IUnknown *)&CISFMenuCallback::`vftable'{for `IShellMenuCallback'};
              v9[1] = (IUnknown *)&CISFMenuCallback::`vftable'{for `CObjectWithSite'};
              *((_DWORD *)v9 + 6) = 1;
            }
            else
            {
              v10 = 0LL;
            }
            v11 = *(void (__fastcall **)(LPVOID, IUnknown **, _QWORD, _QWORD, int))(*(_QWORD *)ppv + 24LL);
            if ( v10 )
            {
              v11(ppv, v10, 0LL, 0LL, 268500996);
              v12 = (IUnknown *)*((_QWORD *)this + 1);
              if ( v12 != v10[5] )
                IUnknown_Set(v10 + 5, v12);
            }
            else
            {
              v11(ppv, 0LL, 0LL, 0LL, 268435460);
            }
            if ( (*(int (__fastcall **)(LPVOID, __int64, LPITEMIDLIST, _QWORD, int))(*(_QWORD *)ppv + 40LL))(
                   ppv,
                   v16,
                   v8,
                   0LL,
                   268435464) >= 0 )
            {
              v13 = *((_QWORD *)this + 43);
              v17[0] = lParam;
              v17[1] = v19;
              v7 = (*(__int64 (__fastcall **)(LPVOID, __int64, _DWORD *, LPARAM *, unsigned int))(*(_QWORD *)ppv + 104LL))(
                     ppv,
                     v13,
                     v17,
                     &lParam,
                     0x80000000);
            }
            if ( v10 )
              CISFMenuCallback::Release((CISFMenuCallback *)v10);
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        }
        CoTaskMemFree(v8);
      }
    }
  }
  return v7;
}
