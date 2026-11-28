/*
 * XREFs of sub_180460654 @ 0x180460654
 * Callers:
 *     sub_1804601F8 @ 0x1804601F8 (sub_1804601F8.c)
 * Callees:
 *     sub_180006ADC @ 0x180006ADC (sub_180006ADC.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18045C120 @ 0x18045C120 (sub_18045C120.c)
 *     sub_18045EDD8 @ 0x18045EDD8 (sub_18045EDD8.c)
 *     sub_18045EED0 @ 0x18045EED0 (sub_18045EED0.c)
 *     sub_180460D68 @ 0x180460D68 (sub_180460D68.c)
 *     sub_180461050 @ 0x180461050 (sub_180461050.c)
 *     sub_180461178 @ 0x180461178 (sub_180461178.c)
 *     sub_180559DA0 @ 0x180559DA0 (sub_180559DA0.c)
 */

__int64 __fastcall sub_180460654(__int64 a1, IUnknown *a2, __int64 *a3, __int64 *a4, int a5)
{
  int *v5; // rax
  __int64 *v6; // r13
  int v9; // ecx
  int v10; // r15d
  int v11; // edi
  int v12; // esi
  int v13; // r12d
  int *v14; // rcx
  int v15; // edx
  const ITEMIDLIST *v16; // rax
  int v17; // esi
  int i; // edi
  __int64 *v19; // rax
  int *v20; // rcx
  int v21; // eax
  int v22; // r12d
  IUnknown *v23; // rdi
  __int64 v24; // rcx
  __int64 *v25; // rax
  int v27; // [rsp+20h] [rbp-51h]
  __int64 *v28; // [rsp+30h] [rbp-41h] BYREF
  IUnknown *v29; // [rsp+38h] [rbp-39h] BYREF
  __int64 *v30; // [rsp+40h] [rbp-31h]
  __int64 *v31; // [rsp+48h] [rbp-29h]
  IUnknown *v32; // [rsp+50h] [rbp-21h] BYREF
  __int64 v33; // [rsp+58h] [rbp-19h]
  __int64 v34; // [rsp+60h] [rbp-11h]
  __int64 v35; // [rsp+68h] [rbp-9h]
  __int64 v36; // [rsp+70h] [rbp-1h]

  v5 = *(int **)(a1 + 104);
  v6 = a3;
  v31 = a4;
  v30 = a3;
  v29 = a2;
  if ( v5 )
    v9 = *v5;
  else
    v9 = 0;
  if ( *a3 )
    v10 = *(_DWORD *)*a3;
  else
    v10 = 0;
  v11 = 0;
  if ( v10 + v9 > 200 )
    v11 = v9;
  else
    sub_180461178(a1, a3, a2, *(_QWORD *)(a1 + 120));
  v12 = 0;
  v33 = *(_QWORD *)(a1 + 120);
  v34 = v33;
  v35 = *(_QWORD *)(a1 + 160);
  v36 = a1 + 16;
  v32 = a2;
  while ( (int)sub_180461050(a1) >= 0 && v12 < v10 )
  {
    v28 = (__int64 *)sub_1800A0920(*v6, v12);
    v13 = 0;
    do
    {
      v14 = *(int **)(a1 + 104);
      if ( v14 )
      {
        v15 = *v14;
      }
      else
      {
        v15 = 0;
        v14 = 0LL;
      }
      if ( v11 >= v15 )
        break;
      v16 = (const ITEMIDLIST *)sub_1800A0920((__int64)v14, v11);
      if ( (int)sub_18045C120((const ITEMIDLIST *)v28, v16, (__int64 *)&v32) <= 0 )
      {
        v13 = 1;
        sub_18045EDD8((__int64 *)a1, 1, *(__int64 **)(a1 + 120), v28, v27, v11);
      }
      ++v11;
    }
    while ( !v13 );
    v6 = v30;
    if ( !v13 )
      sub_18045EDD8((__int64 *)a1, 1, *(__int64 **)(a1 + 120), v28, v27, v11++);
    ++v12;
  }
  if ( *v31 )
    v17 = *(_DWORD *)*v31;
  else
    v17 = 0;
  for ( i = 0; (int)sub_180461050(a1) >= 0 && i < v17; ++i )
  {
    v19 = (__int64 *)sub_1800A0920(*v31, i);
    sub_18045EDD8((__int64 *)a1, 1, *(__int64 **)(a1 + 120), v19, v27, -1);
  }
  v20 = *(int **)(a1 + 104);
  if ( v20 )
    v21 = *v20;
  else
    v21 = 0;
  if ( v21 >= 100 || a5 )
  {
    v22 = (int)v29;
    sub_18045EED0(a1, *(_QWORD *)(a1 + 120), (__int64 *)(a1 + 104), v29);
    v20 = *(int **)(a1 + 104);
  }
  else
  {
    v22 = (int)v29;
  }
  if ( v20 )
    v23 = (IUnknown *)sub_180559DA0();
  else
    v23 = 0LL;
  v24 = *(_QWORD *)(a1 + 112);
  v29 = v23;
  if ( v24 )
    v25 = (__int64 *)sub_180559DA0();
  else
    v25 = 0LL;
  v28 = v25;
  if ( v23 && v25 )
    sub_180460D68(a1, v22, (unsigned int)&v29, (unsigned int)&v28, *(_QWORD *)(a1 + 120));
  sub_180006ADC((void **)&v29);
  return sub_180006ADC((void **)&v28);
}
