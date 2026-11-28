/*
 * XREFs of ?Initialize@CEnumShellItemsFromHDROP@@QEAAJPEAUHDROP__@@@Z @ 0x1801EDDDC
 * Callers:
 *     EnumShellItemsFromHDROPDataObject @ 0x1801F5144 (EnumShellItemsFromHDROPDataObject.c)
 * Callees:
 *     DragQueryInfo @ 0x180196180 (DragQueryInfo.c)
 */

__int64 __fastcall CEnumShellItemsFromHDROP::Initialize(LPVOID *this, HDROP a2)
{
  unsigned int v4; // esi
  void *v5; // rax
  int v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+24h] [rbp-24h]
  __int128 v9; // [rsp+2Ch] [rbp-1Ch]
  int v10; // [rsp+3Ch] [rbp-Ch]

  CoTaskMemFree(this[2]);
  this[2] = 0LL;
  this[3] = 0LL;
  v8 = 0LL;
  v9 = 0uLL;
  v4 = -2147024882;
  v10 = 0;
  v7 = 32;
  if ( (unsigned int)DragQueryInfo(a2, (__int64)&v7) )
  {
    v5 = *(void **)((char *)&v9 + 4);
    v4 = 0;
    this[2] = *(LPVOID *)((char *)&v9 + 4);
    this[3] = v5;
  }
  return v4;
}
