/*
 * XREFs of ?OrderItem_SaveToStreamWorker@@YAJPEBUORDERITEM2@@PEBUtagOISTREAMITEM@@PEAUIStream@@PEBUIShellFolder2@@@Z @ 0x1805080F4
 * Callers:
 *     ?OrderItem_SaveToStream@@YAJPEAU_DPASTREAMINFO@@PEAUIStream@@PEAX@Z @ 0x180508070 (-OrderItem_SaveToStream@@YAJPEAU_DPASTREAMINFO@@PEAUIStream@@PEAX@Z.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180054950 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?OrderItem_SaveSubitemToStream@@YAXPEAUIStream@@PEBXKPEAJ@Z @ 0x180508020 (-OrderItem_SaveSubitemToStream@@YAXPEAUIStream@@PEBXKPEAJ@Z.c)
 */

__int64 __fastcall OrderItem_SaveToStreamWorker(
        const struct ORDERITEM2 *a1,
        const struct tagOISTREAMITEM *a2,
        struct IStream *a3,
        const struct IShellFolder2 *a4)
{
  __int64 v7; // rcx
  ULONG v8; // eax
  char *v9; // rdx
  ULONG v10; // r8d
  __int64 v11; // rdi
  __int64 v12; // rax
  _WORD *v13; // rdx
  int v15; // [rsp+20h] [rbp-10h] BYREF
  int v16; // [rsp+24h] [rbp-Ch] BYREF

  v15 = 0;
  OrderItem_SaveSubitemToStream(a3, a2, 8u, &v15);
  OrderItem_SaveSubitemToStream(a3, *(const void **)a1, **(unsigned __int16 **)a1 + 2, &v15);
  if ( (v15 & 1) != 0 )
    OrderItem_SaveSubitemToStream(a3, &unk_180623D58, 1u, &v15);
  OrderItem_SaveSubitemToStream(a3, (char *)a1 + 16, 4u, &v15);
  if ( v15 >= 0 && a4 )
  {
    v7 = *((_QWORD *)a1 + 3);
    if ( v7 )
    {
      v11 = -1LL;
      v12 = -1LL;
      do
        ++v12;
      while ( *(_WORD *)(v7 + 2 * v12) );
      v16 = 2 * v12 + 2;
      OrderItem_SaveSubitemToStream(a3, &v16, 4u, &v15);
      v13 = (_WORD *)*((_QWORD *)a1 + 3);
      do
        ++v11;
      while ( v13[v11] );
      OrderItem_SaveSubitemToStream(a3, v13, 2 * v11 + 2, &v15);
      v9 = (char *)a1 + 32;
      v10 = 4;
      goto LABEL_13;
    }
    if ( *((_QWORD *)a1 + 5) )
    {
      v16 = 0;
      OrderItem_SaveSubitemToStream(a3, &v16, 4u, &v15);
      v8 = ILGetSizeAndDepth(*((const struct _ITEMIDLIST_RELATIVE **)a1 + 5), 0LL);
      v9 = (char *)*((_QWORD *)a1 + 5);
      v10 = v8;
LABEL_13:
      OrderItem_SaveSubitemToStream(a3, v9, v10, &v15);
    }
  }
  return (unsigned int)v15;
}
