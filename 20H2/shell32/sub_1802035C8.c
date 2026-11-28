/*
 * XREFs of sub_1802035C8 @ 0x1802035C8
 * Callers:
 *     sub_180202D14 @ 0x180202D14 (sub_180202D14.c)
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1800E0648 @ 0x1800E0648 (sub_1800E0648.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802027A0 @ 0x1802027A0 (sub_1802027A0.c)
 *     sub_1802032E0 @ 0x1802032E0 (sub_1802032E0.c)
 *     sub_1802033C8 @ 0x1802033C8 (sub_1802033C8.c)
 *     sub_18020377C @ 0x18020377C (sub_18020377C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802035C8(__int64 a1, _QWORD *a2)
{
  int v4; // edi
  int v5; // eax
  void *v6; // rbx
  __int64 v7; // rcx
  unsigned int v8; // esi
  IUnknown *v9; // rax
  __int64 v10; // r8
  int v12; // [rsp+28h] [rbp-38h]
  LPVOID lpMem; // [rsp+40h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-18h] BYREF
  IUnknown *ppunk; // [rsp+50h] [rbp-10h] BYREF

  *a2 = 0LL;
  v4 = 0;
  v5 = sub_1802032E0(a1);
  if ( !v5 )
    return (unsigned int)v4;
  lpMem = 0LL;
  if ( sub_1800E0648(&lpMem, v5) )
  {
    v4 = sub_1802033C8(a1, (__int64 *)&lpMem);
    if ( v4 >= 0 )
    {
      v6 = lpMem;
      if ( lpMem )
        v8 = *(_DWORD *)lpMem;
      else
        v8 = 0;
      ppunk = 0LL;
      if ( v8 == 1 )
      {
        v9 = (IUnknown *)sub_1800A7B40((int *)lpMem, 0LL);
        IUnknown_Set(&ppunk, v9);
        goto LABEL_12;
      }
      v4 = sub_18020377C(v7, &lpMem, &pv);
      if ( v4 >= 0 )
      {
        v6 = lpMem;
        v4 = sub_1802027A0((const OLECHAR *)pv, a1 + 112, v10, v8, *((_QWORD **)lpMem + 1), v12, (void **)&ppunk);
        CoTaskMemFree(pv);
LABEL_12:
        if ( v4 >= 0 )
        {
          v4 = ((__int64 (__fastcall *)(IUnknown *, const IID *, _QWORD *))ppunk->lpVtbl->QueryInterface)(
                 ppunk,
                 &stru_18060E120,
                 a2);
          ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
        }
        goto LABEL_15;
      }
    }
    v6 = lpMem;
LABEL_15:
    if ( v6 )
    {
      sub_1800A7830(v6, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180023FD0, 0LL);
      v6 = 0LL;
    }
    goto LABEL_17;
  }
  v4 = -2147024882;
  v6 = lpMem;
LABEL_17:
  if ( v6 )
  {
    sub_1800A7830(v6, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    sub_1800B0EB0(0LL);
  }
  return (unsigned int)v4;
}
