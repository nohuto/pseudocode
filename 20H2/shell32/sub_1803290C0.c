/*
 * XREFs of sub_1803290C0 @ 0x1803290C0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_1800C09A0 @ 0x1800C09A0 (sub_1800C09A0.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800F88A4 @ 0x1800F88A4 (sub_1800F88A4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802019B4 @ 0x1802019B4 (sub_1802019B4.c)
 *     sub_180329BA0 @ 0x180329BA0 (sub_180329BA0.c)
 *     sub_180329DC8 @ 0x180329DC8 (sub_180329DC8.c)
 *     sub_180329EAC @ 0x180329EAC (sub_180329EAC.c)
 *     sub_18032A0E4 @ 0x18032A0E4 (sub_18032A0E4.c)
 *     sub_18032A5E8 @ 0x18032A5E8 (sub_18032A5E8.c)
 *     sub_18032A9E8 @ 0x18032A9E8 (sub_18032A9E8.c)
 */

__int64 __fastcall sub_1803290C0(__int64 a1, __int64 a2, __int64 a3)
{
  IUnknown *v4; // rcx
  bool v5; // zf
  __int64 v6; // rcx
  int v7; // edi
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 (__fastcall ***v10)(void *, const IID *, IUnknown **); // rcx
  void *v11; // rcx
  IUnknown *v12; // rcx
  int (__fastcall ***v13)(void *, void *, LPITEMIDLIST *); // rcx
  LPITEMIDLIST v14; // rcx
  __int64 v15; // r8
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-40h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-30h] BYREF
  void *v20; // [rsp+48h] [rbp-28h] BYREF
  _QWORD v21[2]; // [rsp+50h] [rbp-20h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_180622010, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v21);
  if ( !*(_BYTE *)(a1 + 49) )
  {
    *(_BYTE *)(a1 + 50) = sub_180329EAC();
    *(_BYTE *)(a1 + 49) = 1;
  }
  if ( !*(_BYTE *)(a1 + 53)
    && IUnknown_QueryService(*(IUnknown **)(a1 - 8), &SID_STopLevelBrowser, &stru_1805F7780, &ppvOut) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, LPITEMIDLIST *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &ppidl) >= 0 )
    {
      if ( (*(int (__fastcall **)(LPITEMIDLIST, void *, __int64, IUnknown **))(*(_QWORD *)&ppidl->mkid.cb + 56LL))(
             ppidl,
             ppvOut,
             0xFFFFFFFFLL,
             &punk) >= 0 )
      {
        v4 = punk;
        *(_BYTE *)(a1 + 53) = 1;
        ((void (__fastcall *)(IUnknown *))v4->lpVtbl->Release)(v4);
      }
      (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  v5 = *(_QWORD *)(a1 + 88) == 0LL;
  *(_DWORD *)(a1 + 44) = *(_DWORD *)(a1 + 40);
  if ( !v5 )
  {
    LOBYTE(a2) = 1;
    sub_180329BA0(a1 - 224, a2);
    *(_QWORD *)(a1 + 88) = 0LL;
  }
  v7 = IUnknown_QueryService(*(IUnknown **)(a1 - 8), &guidService, &riid, &v20);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(void *, const IID *, void **))(*(_QWORD *)v20 + 40LL))(
           v20,
           &stru_1805F55A0,
           &ppvOut);
    if ( v7 < 0 )
    {
LABEL_35:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 16LL))(v20);
      goto LABEL_36;
    }
    v7 = (*(__int64 (__fastcall **)(void *, _QWORD *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v21);
    if ( v7 >= 0 )
    {
      v8 = v21[0];
      *(_BYTE *)(a1 + 51) = 0;
      v9 = v8 - 0x10693AEA21EC2020LL;
      if ( !v9 )
        v9 = v21[1] + 0x62CFCFD4FFF7225ELL;
      if ( v9 )
      {
        v12 = *(IUnknown **)(a1 - 8);
        *(_DWORD *)(a1 + 40) = 2;
        *(_DWORD *)(a1 + 56) = -1;
        sub_1800C09A0(v12, (HWND *)&punk);
        v13 = (int (__fastcall ***)(void *, void *, LPITEMIDLIST *))ppvOut;
        *(_QWORD *)(a1 + 32) = punk;
        if ( (**v13)(v13, &unk_180605EF8, &ppidl) < 0 )
        {
LABEL_31:
          if ( v7 >= 0 )
          {
            v7 = sub_180329DC8(a1 - 224);
            if ( v7 >= 0 )
              v7 = sub_18032A0E4(a1 - 224);
          }
          goto LABEL_34;
        }
        v14 = ppidl;
        *(_BYTE *)(a1 + 51) = 1;
        if ( (*(int (__fastcall **)(LPITEMIDLIST, IUnknown **))(*(_QWORD *)&v14->mkid.cb + 24LL))(v14, &punk) >= 0 )
        {
          sub_18032A5E8(a1 - 224, punk);
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
        v11 = ppidl;
LABEL_30:
        (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
        goto LABEL_31;
      }
      v10 = (__int64 (__fastcall ***)(void *, const IID *, IUnknown **))ppvOut;
      *(_DWORD *)(a1 + 40) = 1;
      v7 = (**v10)(v10, &stru_1805F4748, &punk);
      if ( v7 >= 0 )
      {
        v7 = SHGetIDListFromObject(punk, &ppidl);
        if ( v7 >= 0 )
        {
          v7 = sub_1800F88A4(ppidl, (unsigned int *)(a1 + 56));
          if ( v7 >= 0 )
            v7 = sub_18032A9E8(a1 - 224, ppidl);
          CoTaskMemFree(ppidl);
        }
        v11 = punk;
        goto LABEL_30;
      }
    }
LABEL_34:
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    goto LABEL_35;
  }
LABEL_36:
  v15 = *(unsigned int *)(a1 + 40);
  if ( (_DWORD)v15 != *(_DWORD *)(a1 + 44) )
  {
    if ( (qword_1806DA480 & 1) == 0 )
      return (unsigned int)v7;
    sub_1802019B4(v6, &stru_180621030, v15);
  }
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v6, &stru_180621E10, v15, 1u, (PEVENT_DATA_DESCRIPTOR)v21);
  return (unsigned int)v7;
}
