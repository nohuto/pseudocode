/*
 * XREFs of sub_1802881D0 @ 0x1802881D0
 * Callers:
 *     sub_180288DC0 @ 0x180288DC0 (sub_180288DC0.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x18004FA40 (SHCreateItemWithParent.c)
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     sub_180086FA0 @ 0x180086FA0 (sub_180086FA0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180287A44 @ 0x180287A44 (sub_180287A44.c)
 *     sub_180287E2C @ 0x180287E2C (sub_180287E2C.c)
 *     sub_1802880AC @ 0x1802880AC (sub_1802880AC.c)
 *     sub_180288BE8 @ 0x180288BE8 (sub_180288BE8.c)
 *     sub_18028B96C @ 0x18028B96C (sub_18028B96C.c)
 */

__int64 __fastcall sub_1802881D0(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  HWND v5; // rcx
  LRESULT v6; // rax
  ITEMIDLIST *v7; // r15
  int v9; // r12d
  unsigned int v10; // edx
  __int64 v11; // r8
  int v12; // edi
  int v13; // r14d
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rcx
  HWND v18; // rcx
  void *ppvItem; // [rsp+30h] [rbp-69h] BYREF
  IShellFolder *psfParent; // [rsp+38h] [rbp-61h] BYREF
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-59h] BYREF
  __int64 v22; // [rsp+48h] [rbp-51h] BYREF
  LPARAM lParam; // [rsp+50h] [rbp-49h] BYREF
  __int64 v24; // [rsp+58h] [rbp-41h]
  int v25; // [rsp+60h] [rbp-39h]
  int v26; // [rsp+64h] [rbp-35h]
  int v27; // [rsp+7Ch] [rbp-1Dh]
  int v28; // [rsp+88h] [rbp-11h] BYREF
  _BYTE v29[4]; // [rsp+8Ch] [rbp-Dh] BYREF
  _BYTE v30[8]; // [rsp+90h] [rbp-9h] BYREF
  IID v31; // [rsp+98h] [rbp-1h] BYREF
  IID v32; // [rsp+A8h] [rbp+Fh] BYREF
  _QWORD v33[2]; // [rsp+B8h] [rbp+1Fh] BYREF

  if ( *(_DWORD *)(a2 + 24) != 2 )
    return 0LL;
  if ( (*(_BYTE *)(a2 + 104) & 0x40) != 0 )
    return 0LL;
  v4 = *(_QWORD *)(a2 + 96);
  v25 = 64;
  v26 = 64;
  v5 = *(HWND *)(a1 + 72);
  v24 = v4;
  LODWORD(lParam) = 8;
  SendMessageW(v5, 0x113Fu, 0LL, (LPARAM)&lParam);
  v6 = *(_QWORD *)(a2 + 96);
  if ( !v6 )
  {
    v6 = SendMessageW(*(HWND *)(a1 + 72), 0x110Au, 9uLL, 0LL);
    *(_QWORD *)(a2 + 96) = v6;
    if ( !v6 )
      return 0LL;
  }
  v7 = sub_1802880AC(*(HWND *)(a1 + 72), v6);
  if ( !v7 )
    return 0LL;
  if ( SHBindToObject(0LL, v7, 0LL, &stru_1805F47A8, (void **)&psfParent) < 0 )
  {
LABEL_7:
    CoTaskMemFree(v7);
    return 0LL;
  }
  v9 = 0;
  if ( (*(_DWORD *)(a1 + 40) & 0x2000) != 0 )
    v10 = 608;
  else
    v10 = (*(_DWORD *)(a1 + 40) & 0x4000 | 0x2000u) >> 8;
  v11 = v10;
  LODWORD(v11) = v10 | 0x80;
  if ( !*(_DWORD *)(a1 + 112) )
    v11 = v10;
  if ( ((unsigned int (__fastcall *)(IShellFolder *, _QWORD, __int64, __int64 *))psfParent->lpVtbl->EnumObjects)(
         psfParent,
         *(_QWORD *)(a1 + 64),
         v11,
         &v22) )
  {
    ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
    goto LABEL_7;
  }
  while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPCITEMIDLIST *))(*(_QWORD *)v22 + 24LL))(v22, 1LL, &pidl) )
  {
    if ( SHCreateItemWithParent(0LL, psfParent, pidl, &stru_1805F46A0, &ppvItem) < 0 )
      goto LABEL_54;
    v12 = -1;
    v13 = 1;
    if ( (*(_BYTE *)(a1 + 40) & 2) != 0 )
    {
      if ( (int)sub_180086FA0((__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppvItem, &v31) < 0 )
        goto LABEL_44;
      v14 = *(_QWORD *)&v31.Data1 - 0x11D14BF0C0542A90LL;
      if ( *(_QWORD *)&v31.Data1 == 0x11D14BF0C0542A90LL )
        v14 = *(_QWORD *)v31.Data4 - 0x49C80DC9A000EE83LL;
      if ( !v14 )
        goto LABEL_37;
      v15 = *(_QWORD *)&v31.Data1 - 0x11D14BF046E06680LL;
      if ( *(_QWORD *)&v31.Data1 == 0x11D14BF046E06680LL )
        v15 = *(_QWORD *)v31.Data4 - 0x49C80DC9A000EE83LL;
      goto LABEL_29;
    }
    if ( (*(_DWORD *)(a1 + 40) & 0x1000) != 0 )
    {
      if ( (int)sub_180086FA0((__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppvItem, &v32) < 0 )
        goto LABEL_44;
      v15 = *(_QWORD *)&v32.Data1 - 0x11D14BF0C0542A90LL;
      if ( *(_QWORD *)&v32.Data1 == 0x11D14BF0C0542A90LL )
        v15 = *(_QWORD *)v32.Data4 - 0x49C80DC9A000EE83LL;
LABEL_29:
      if ( v15 )
        goto LABEL_44;
LABEL_42:
      v12 = 0;
      goto LABEL_44;
    }
    if ( (*(_DWORD *)(a1 + 40) & 0x2000) != 0 )
    {
      if ( (*(unsigned int (__fastcall **)(void *, __int64, _BYTE *))(*(_QWORD *)ppvItem + 48LL))(
             ppvItem,
             0x10000000LL,
             v29) != 1 )
      {
        if ( (int)SHCORE_142(psfParent, v33) < 0 )
          goto LABEL_44;
        v16 = v33[0] - 0x11D14BF0C0542A90LL;
        if ( v33[0] == 0x11D14BF0C0542A90LL )
          v16 = v33[1] - 0x49C80DC9A000EE83LL;
        if ( v16 )
          goto LABEL_44;
LABEL_37:
        v13 = 0;
        goto LABEL_44;
      }
      goto LABEL_42;
    }
    if ( !(unsigned int)sub_180287A44((__int64)ppvItem) )
      goto LABEL_44;
    if ( (*(_DWORD *)(a1 + 40) & 0x10000) == 0 && !(unsigned int)sub_18028B96C(ppvItem) )
    {
      if ( (*(_DWORD *)(a1 + 40) & 0x4000) == 0 )
        goto LABEL_37;
      goto LABEL_42;
    }
    v12 = 1;
LABEL_44:
    if ( (*(_BYTE *)(a1 + 40) & 9) != 0
      && (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvItem + 48LL))(ppvItem, 1342177280LL, &v28) >= 0 )
    {
      v13 = (v28 & 0x50000000) != 0 ? v13 : 0;
    }
    if ( v12 == -1 && (*(_DWORD *)(a1 + 40) & 0x4000) != 0 )
      v12 = (*(__int64 (__fastcall **)(void *, __int64, _BYTE *))(*(_QWORD *)ppvItem + 48LL))(
              ppvItem,
              0x20000000LL,
              v30) == 0;
    if ( v13 )
    {
      if ( sub_180287E2C(*(HWND *)(a1 + 72), *(_QWORD *)(a2 + 96), ppvItem, pidl, v12) )
        ++v9;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
LABEL_54:
    CoTaskMemFree((LPVOID)pidl);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  sub_180288BE8(a1, *(_QWORD *)(a2 + 96), psfParent);
  ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
  CoTaskMemFree(v7);
  if ( !v9 )
  {
    v17 = *(_QWORD *)(a2 + 96);
    v27 = 0;
    v24 = v17;
    v18 = *(HWND *)(a1 + 72);
    LODWORD(lParam) = 80;
    SendMessageW(v18, 0x113Fu, 0LL, (LPARAM)&lParam);
  }
  return 1LL;
}
