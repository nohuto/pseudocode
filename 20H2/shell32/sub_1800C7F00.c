/*
 * XREFs of sub_1800C7F00 @ 0x1800C7F00
 * Callers:
 *     SHCreateShellFolderView @ 0x1800C7E50 (SHCreateShellFolderView.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_1800870B8 @ 0x1800870B8 (sub_1800870B8.c)
 *     SHGetItemFromObject @ 0x1800C8580 (SHGetItemFromObject.c)
 *     sub_1800C8728 @ 0x1800C8728 (sub_1800C8728.c)
 *     sub_1800C87CC @ 0x1800C87CC (sub_1800C87CC.c)
 *     sub_1800D8D50 @ 0x1800D8D50 (sub_1800D8D50.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800C7F00(__int64 a1, void (__fastcall ***a2)(_QWORD, const IID *, __int64))
{
  HRESULT Instance; // ebx
  __int64 v5; // rsi
  IUnknown **v6; // r15
  IUnknown **v7; // r14
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF

  Instance = sub_1800C87CC(a1, *(_QWORD *)(a1 + 552), &v9);
  if ( Instance >= 0 )
  {
    v5 = v9;
    v6 = (IUnknown **)(a1 + 536);
    Instance = sub_1800C8728(a2, 0LL, v9, a1 + 536);
    if ( Instance >= 0 )
    {
      (**a2)(a2, &stru_1805FCBF8, a1 + 544);
      v7 = (IUnknown **)(a1 + 728);
      Instance = SHGetItemFromObject(*v6, &stru_1805F46A0, (void **)(a1 + 728));
      if ( Instance >= 0 )
      {
        Instance = SHGetIDListFromObject(*v7, (LPITEMIDLIST *)(a1 + 720));
        if ( Instance >= 0 )
        {
          Instance = ((__int64 (__fastcall *)(IUnknown *, __int64 *))(*v7)->lpVtbl[1].AddRef)(*v7, &v9);
          if ( Instance == -2147221019 )
            Instance = ((__int64 (__fastcall *)(IUnknown *, const IID *, __int64 *))(*v7)->lpVtbl->QueryInterface)(
                         *v7,
                         &stru_1805F46A0,
                         &v9);
          if ( Instance >= 0 )
          {
            Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64))(*(_QWORD *)v9 + 24LL))(
                         v9,
                         0LL,
                         &unk_1805F4668,
                         &stru_1805F47A8,
                         a1 + 528);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
            if ( Instance >= 0 )
            {
              if ( *(_QWORD *)(a1 + 208) )
              {
                v9 = 0LL;
                if ( (*(int (__fastcall **)(__int64, const GUID *, void *, __int64 *))(*(_QWORD *)(a1 + 200) + 24LL))(
                       a1 + 200,
                       &guidService,
                       &unk_1805FEEB0,
                       &v9) >= 0 )
                  (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v9 + 32LL))(
                    v9,
                    *(_QWORD *)(a1 + 208),
                    *(_QWORD *)(a1 + 208));
                sub_1800870B8(&v9);
              }
              Instance = sub_1800D8D50(*(_QWORD *)(a1 + 720), 0LL, &unk_1805FCBD8, a1 + 960);
              if ( Instance >= 0 )
                Instance = CViewSettings_CreateInstance(
                             *v6,
                             *(_QWORD *)(a1 + 840),
                             *(_QWORD *)(a1 + 960),
                             &stru_1805FCBC8,
                             a1 + 1304);
            }
          }
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)Instance;
}
