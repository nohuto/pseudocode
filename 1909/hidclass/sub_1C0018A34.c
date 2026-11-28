/*
 * XREFs of sub_1C0018A34 @ 0x1C0018A34
 * Callers:
 *     sub_1C0018FD0 @ 0x1C0018FD0 (sub_1C0018FD0.c)
 * Callees:
 *     sub_1C000AEB0 @ 0x1C000AEB0 (sub_1C000AEB0.c)
 *     sub_1C0010180 @ 0x1C0010180 (sub_1C0010180.c)
 *     sub_1C0018C90 @ 0x1C0018C90 (sub_1C0018C90.c)
 *     sub_1C0018D3C @ 0x1C0018D3C (sub_1C0018D3C.c)
 *     sub_1C0018E30 @ 0x1C0018E30 (sub_1C0018E30.c)
 *     sub_1C00197DC @ 0x1C00197DC (sub_1C00197DC.c)
 */

char *__fastcall sub_1C0018A34(_QWORD *a1, __int64 a2, unsigned __int64 a3, unsigned int a4, int a5)
{
  unsigned __int64 v5; // r12
  char *result; // rax
  char *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  char *v13; // rcx
  _QWORD *v14; // rcx
  __int64 ***v15; // rax
  __int64 v16; // rax
  int v17; // r8d
  int v18; // r9d
  _QWORD *v19; // rcx
  __int64 ***v20; // rax
  __int64 v21; // rax
  _QWORD *v22; // rcx
  __int64 ***v23; // rax
  __int64 v24; // rax
  __int64 *v26; // rdi
  __int64 *v27; // rax
  __int64 *v28; // rdi
  __int64 v29; // rbx
  __int64 v30; // r15
  __int64 v31; // rcx
  __m128i *v32; // rax
  ULONG BugCheckOnFailure; // [rsp+20h] [rbp-40h]
  __int64 *v34; // [rsp+50h] [rbp-10h] BYREF
  __int64 **v35; // [rsp+58h] [rbp-8h]

  v5 = a4;
  result = sub_1C000AEB0((__int64)a1, a2);
  v9 = result;
  if ( !result )
    return result;
  v10 = a1[27];
  v11 = *((unsigned int *)result + 1);
  v34 = 0LL;
  v35 = 0LL;
  v12 = *(_QWORD *)(v10 + 8 * v11);
  v35 = &v34;
  v34 = (__int64 *)&v34;
  if ( *((_DWORD *)v9 + 78) )
  {
    while ( 1 )
    {
      v16 = sub_1C0018E30(v9);
      if ( !v16 )
        goto LABEL_16;
      v14 = v35;
      v15 = (__int64 ***)(v16 + 168);
      if ( *v35 != (__int64 *)&v34 )
        break;
      v15[1] = v35;
      *v15 = &v34;
      *v14 = v15;
      v35 = (__int64 **)v15;
    }
LABEL_32:
    __fastfail(3u);
  }
  v13 = v9;
  if ( !*(_BYTE *)(v12 + 289) )
  {
    while ( 1 )
    {
      v24 = sub_1C0018C90(v13);
      if ( !v24 )
        goto LABEL_16;
      v22 = v35;
      v23 = (__int64 ***)(v24 + 168);
      if ( *v35 != (__int64 *)&v34 )
        goto LABEL_32;
      v23[1] = v35;
      *v23 = &v34;
      *v22 = v23;
      v13 = v9;
      v35 = (__int64 **)v23;
    }
  }
  while ( 1 )
  {
    v21 = sub_1C0018D3C(v13);
    if ( !v21 )
      break;
    v19 = v35;
    v20 = (__int64 ***)(v21 + 168);
    if ( *v35 != (__int64 *)&v34 )
      goto LABEL_32;
    v20[1] = v35;
    *v20 = &v34;
    *v19 = v20;
    v13 = v9;
    v35 = (__int64 **)v20;
  }
LABEL_16:
  while ( 1 )
  {
    v26 = v34;
    result = (char *)&v34;
    if ( v34 == (__int64 *)&v34 )
      return result;
    if ( (__int64 **)v34[1] != &v34 )
      goto LABEL_32;
    v27 = (__int64 *)*v34;
    if ( *(__int64 **)(*v34 + 8) != v34 )
      goto LABEL_32;
    v34 = (__int64 *)*v34;
    v27[1] = (__int64)&v34;
    v28 = v26 - 21;
    v29 = v28[23];
    v30 = *(_QWORD *)(*(_QWORD *)(v29 + 48) + 24LL);
    if ( a5 >= 0 )
    {
      v31 = v28[1];
      if ( v31
        && ((*(_BYTE *)(v31 + 10) & 5) == 0
          ? (v32 = (__m128i *)MmMapLockedPagesSpecifyCache((PMDL)v31, 0, MmCached, 0LL, 0, 0x40000010u))
          : (v32 = *(__m128i **)(v31 + 24)),
            v32 && *(_DWORD *)(v29 + 8) >= (unsigned int)v5) )
      {
        sub_1C0010180(v32, a3, v5);
        v28[7] = v5;
      }
      else
      {
        a5 = -1073741592;
      }
    }
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      if ( *((_WORD *)off_1C0024008 + 36) )
        sub_1C00197DC(a1[75], 0, v17, v18, BugCheckOnFailure, *a1, (char)v28, v30, *((_DWORD *)v28 + 12));
    }
    *((_DWORD *)v28 + 12) = a5;
    IofCompleteRequest((PIRP)v28, 6);
  }
}
