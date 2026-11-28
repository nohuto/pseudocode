/*
 * XREFs of ?_CreateWrap@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x18032ABDC
 * Callers:
 *     ?_AcquireObjects@CMergedFolder@@AEAAHXZ @ 0x18032A164 (-_AcquireObjects@CMergedFolder@@AEAAHXZ.c)
 *     ?_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x18032CD30 (-_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z.c)
 * Callees:
 *     ILCreate @ 0x1800E9AF0 (ILCreate.c)
 *     memcpy_0 @ 0x1801228F6 (memcpy_0.c)
 */

__int64 __fastcall CMergedFolder::_CreateWrap(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        __int16 a3,
        __int16 a4,
        struct _ITEMID_CHILD **a5)
{
  unsigned int v8; // edi
  int v9; // esi
  _DWORD *v10; // rax
  struct _ITEMID_CHILD *v11; // rbx

  v8 = -2147024882;
  *a5 = 0LL;
  v9 = *(unsigned __int16 *)a2;
  v10 = ILCreate((unsigned int)(v9 + 24));
  v11 = (struct _ITEMID_CHILD *)v10;
  if ( v10 )
  {
    v10[2] = 4;
    *(_WORD *)v10 = v9 + 22;
    *((_WORD *)v10 + 1) = 0;
    v10[1] = 1298625857;
    v10[3] = 1;
    *((_WORD *)v10 + 9) = a3;
    if ( v10[2] >= 4u )
      *((_WORD *)v10 + 8) = a4;
    memcpy_0(v10 + 5, a2, *(unsigned __int16 *)a2);
    if ( *((_DWORD *)v11 + 2) >= 4u )
      *(_WORD *)((char *)v11 + *((unsigned __int16 *)v11 + 10) + 20) = 0;
    *a5 = v11;
    return 0;
  }
  return v8;
}
