/*
 * XREFs of sub_1801F04E0 @ 0x1801F04E0
 * Callers:
 *     sub_1801FD898 @ 0x1801FD898 (sub_1801FD898.c)
 * Callees:
 *     sub_180069224 @ 0x180069224 (sub_180069224.c)
 *     sub_180069258 @ 0x180069258 (sub_180069258.c)
 *     sub_1800692C8 @ 0x1800692C8 (sub_1800692C8.c)
 *     sub_1800A91C4 @ 0x1800A91C4 (sub_1800A91C4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memmove @ 0x18012D8E3 (memmove.c)
 *     sub_1801EF99C @ 0x1801EF99C (sub_1801EF99C.c)
 *     sub_1801EFB40 @ 0x1801EFB40 (sub_1801EFB40.c)
 */

__int64 __fastcall sub_1801F04E0(ITEMIDLIST *a1, __int64 a2, IUnknown *a3, __int64 *a4)
{
  __int64 v8; // r8
  char *v9; // r14
  __int64 v10; // r8
  unsigned int v11; // esi
  __int64 v12; // r8
  unsigned int v13; // r15d
  IUnknown **v14; // r12
  unsigned int v15; // eax
  unsigned int v16; // ebx
  unsigned int v19; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v20; // [rsp+24h] [rbp-54h] BYREF
  char *v21; // [rsp+28h] [rbp-50h] BYREF
  IUnknown *v22; // [rsp+30h] [rbp-48h] BYREF

  *a4 = 0LL;
  v22 = a3;
  if ( (int)sub_1800692C8((__int64)a1, &v21, &v19) < 0 )
  {
    if ( a3 )
      return (unsigned int)sub_1801EF99C((__int64)a1, (char *)&v22, v8, a4);
    else
      return (unsigned int)sub_1800A91C4(&a1->mkid.cb, a4);
  }
  else
  {
    v9 = v21;
    v10 = a2;
    v11 = v19;
    if ( (int)sub_180069258((__int64)v21, v19, v10, (int *)&v20) < 0 )
    {
      if ( a3 )
        v15 = sub_1801EF99C((__int64)a1, (char *)&v22, v12, a4);
      else
        v15 = sub_1800A91C4(&a1->mkid.cb, a4);
    }
    else
    {
      v13 = v20;
      v14 = (IUnknown **)&v9[8 * v20];
      IUnknown_Set(v14, a3);
      if ( !a3 )
      {
        memmove(v14, &v9[8 * v13 + 8], 8LL * (v11 - v13 - 1));
        --v11;
      }
      v15 = sub_1801EFB40(a1, (__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))v9, v11, (ITEMIDLIST **)a4);
    }
    v16 = v15;
    sub_180069224(v9, v11);
  }
  return v16;
}
