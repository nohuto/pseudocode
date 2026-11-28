/*
 * XREFs of sub_180495224 @ 0x180495224
 * Callers:
 *     sub_180491C38 @ 0x180491C38 (sub_180491C38.c)
 *     sub_180495200 @ 0x180495200 (sub_180495200.c)
 *     sub_1804956F8 @ 0x1804956F8 (sub_1804956F8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18048F4A8 @ 0x18048F4A8 (sub_18048F4A8.c)
 *     sub_1804917B0 @ 0x1804917B0 (sub_1804917B0.c)
 *     sub_180493BC8 @ 0x180493BC8 (sub_180493BC8.c)
 *     sub_180494F30 @ 0x180494F30 (sub_180494F30.c)
 *     sub_18049567C @ 0x18049567C (sub_18049567C.c)
 *     sub_1804958C4 @ 0x1804958C4 (sub_1804958C4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180495224(__int64 **a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5, unsigned int a6)
{
  int v10; // ebx
  __int64 v11; // rcx
  int *v12; // rax
  int v13; // eax
  int *v14; // rax
  int v15; // eax
  __int64 v16; // rax
  PROPVARIANT pvar; // [rsp+30h] [rbp-69h] BYREF
  __int64 v19[10]; // [rsp+50h] [rbp-49h] BYREF

  memset(v19, 0, 0x48uLL);
  IUnknown_Set((IUnknown **)&v19[7], 0LL);
  v10 = sub_1804917B0((__int64)v19, *a1, a2, a4, a5);
  if ( v10 >= 0 )
  {
    *a1 = v19;
    memset(&pvar, 0, sizeof(pvar));
    v10 = sub_180493BC8((__int64 ***)a1, a2, a3, &pvar);
    if ( v10 >= 0 )
    {
      if ( (unsigned int)(*(_DWORD *)(a2 + 8) - 6) <= 1
        || pvar.vt
        || (v11 = (*a1)[2]) != 0
        && ((v12 = *(int **)(v11 + 16)) == 0LL ? (v13 = 0) : (v13 = *v12),
            v13 || ((v14 = *(int **)(v11 + 24)) == 0LL ? (v15 = 0) : (v15 = *v14), v15)) )
      {
        (*a1)[3] = a2;
        v10 = sub_180494F30((__int64 ***)a1, a2, a3, (__int16 *)&pvar);
        if ( v10 >= 0 )
        {
          v10 = sub_18049567C(a1, &pvar, a6);
          if ( v10 >= 0 )
          {
            v10 = sub_1804958C4(a1, a2);
            if ( v10 >= 0 && !(*a1)[3] )
            {
              v16 = (*a1)[1];
              if ( !v16 || *(_DWORD *)(v16 + 8) == 6 && *(_BYTE *)(v16 + 56) )
                v10 = (*(__int64 (__fastcall **)(__int64 *))(*a1[1] + 120))(a1[1]);
            }
          }
        }
        PropVariantClear(&pvar);
      }
    }
    *a1 = (__int64 *)**a1;
  }
  sub_18048F4A8(v19);
  return (unsigned int)v10;
}
