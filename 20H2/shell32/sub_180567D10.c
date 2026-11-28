/*
 * XREFs of sub_180567D10 @ 0x180567D10
 * Callers:
 *     sub_1805679E8 @ 0x1805679E8 (sub_1805679E8.c)
 *     sub_1805684BC @ 0x1805684BC (sub_1805684BC.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180568EFC @ 0x180568EFC (sub_180568EFC.c)
 *     sub_1805690A4 @ 0x1805690A4 (sub_1805690A4.c)
 *     sub_180569248 @ 0x180569248 (sub_180569248.c)
 *     sub_180569434 @ 0x180569434 (sub_180569434.c)
 *     sub_1805694D8 @ 0x1805694D8 (sub_1805694D8.c)
 *     sub_180569780 @ 0x180569780 (sub_180569780.c)
 */

__int64 __fastcall sub_180567D10(__int64 a1, __int64 a2, _WORD *a3, int a4)
{
  _QWORD *v4; // rsi
  __int64 v6; // rcx
  __int64 v9; // r9
  void *v10; // rcx
  volatile signed __int32 *v11; // rdi
  void *v12; // rdi
  int v13; // ebx
  int v14; // r14d
  __int64 v15; // rdx
  __int64 v16; // r9
  void *v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // r9
  void *v21; // rcx
  LPVOID pv; // [rsp+60h] [rbp+8h] BYREF
  int v24; // [rsp+78h] [rbp+20h] BYREF

  v24 = a4;
  v4 = (_QWORD *)(a1 + 600);
  v6 = *(_QWORD *)(a1 + 600);
  v9 = v6;
  if ( v6 && !(unsigned int)sub_1805690A4(v6, a2, a3, v6) )
  {
    sub_1805694D8(v10);
    *v4 = 0LL;
    v9 = 0LL;
  }
  if ( v9 )
  {
    v13 = 0;
    goto LABEL_19;
  }
  v11 = *(volatile signed __int32 **)(a1 + 32);
  if ( !v11 )
    return (unsigned int)-2147467259;
  _InterlockedIncrement(v11);
  if ( (v12 = *(void **)(a1 + 32)) == 0LL )
    return (unsigned int)-2147467259;
  v14 = *(_DWORD *)(a1 + 20);
  v13 = sub_180568EFC((_DWORD)v12, a2, (unsigned int)(v14 != 0) + 2, (unsigned int)&v24, (__int64)v4);
  if ( v13 >= 0 )
  {
    if ( (unsigned int)sub_1805690A4(*v4, v15, *v4, v16) || !a2 )
    {
LABEL_14:
      if ( v13 >= 0 && v14 )
        sub_180569780(v18, a2 & -(__int64)(v24 != 0));
      goto LABEL_17;
    }
    sub_1805694D8(v17);
    v13 = sub_180568EFC((_DWORD)v12, a2, 3, (unsigned int)&v24, (__int64)v4);
    if ( v13 >= 0 )
    {
      if ( !(unsigned int)sub_1805690A4(*v4, v19, *v4, v20) )
      {
        sub_1805694D8(v21);
        *v4 = 0LL;
        v13 = -2147467259;
        v18 = 0LL;
      }
      goto LABEL_14;
    }
  }
LABEL_17:
  sub_180569434(v12);
LABEL_19:
  if ( v13 >= 0 )
  {
    v13 = sub_180569248(*v4, &pv);
    if ( v13 >= 0 )
    {
      v13 = sub_180055790(a3, 260LL, (__int64)pv);
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)v13;
}
