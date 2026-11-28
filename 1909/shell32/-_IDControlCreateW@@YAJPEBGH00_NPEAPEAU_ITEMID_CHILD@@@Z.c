/*
 * XREFs of ?_IDControlCreateW@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1800EE6A8
 * Callers:
 *     ?IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1800EE618 (-IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ILCreate @ 0x1800E5460 (ILCreate.c)
 */

__int64 __fastcall _IDControlCreateW(
        const unsigned __int16 *a1,
        int a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        bool a5,
        struct _ITEMID_CHILD **a6)
{
  __int64 v6; // rax
  __int64 v8; // r10
  unsigned int v10; // r15d
  __int64 v11; // rcx
  unsigned int v12; // r14d
  unsigned int v13; // edi
  int v14; // ebp
  struct _ITEMID_CHILD *v15; // rbx
  unsigned int v16; // r15d
  unsigned __int16 v17; // r14

  v6 = -1LL;
  v8 = -1LL;
  do
    ++v8;
  while ( a1[v8] );
  v10 = 2 * v8 + 2;
  v11 = -1LL;
  do
    ++v11;
  while ( a3[v11] );
  v12 = 2 * v11 + 2;
  do
    ++v6;
  while ( a4[v6] );
  v13 = -2147024882;
  v14 = v10 + v12 + 2 * (v6 + 1);
  v15 = (struct _ITEMID_CHILD *)ILCreate((unsigned int)(v14 + 26));
  *a6 = v15;
  if ( v15 )
  {
    *((_DWORD *)v15 + 1) = a2;
    *((_BYTE *)v15 + 13) = 106;
    ualstrcpynW((char *)v15 + 24, a1);
    v16 = v10 >> 1;
    *((_WORD *)v15 + 10) = v16;
    ualstrcpynW((char *)v15 + 2 * (unsigned __int16)v16 + 24, a3);
    v17 = *((_WORD *)v15 + 10) + (v12 >> 1);
    *((_WORD *)v15 + 11) = v17;
    ualstrcpynW((char *)v15 + 2 * v17 + 24, a4);
    if ( a5 )
      *((_DWORD *)v15 + 4) = 1;
    *(_WORD *)v15 = v14 + 24;
    return 0;
  }
  return v13;
}
