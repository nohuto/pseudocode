/*
 * XREFs of ?AddCategory@CBaseCategorizer@@IEAAJK@Z @ 0x18021340C
 * Callers:
 *     ?SetCategory@CBaseCategorizer@@UEAAJPEAUICategorizableItem@@AEBU_tagpropertykey@@PEAUIShellFolder2@@W4SETCAT_FLAGS@@@Z @ 0x180217570 (-SetCategory@CBaseCategorizer@@UEAAJPEAUICategorizableItem@@AEBU_tagpropertykey@@PEAUIShellFolde.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x18005B428 (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x1800BC300 (-_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z.c)
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x1800BC4C4 (-Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall CBaseCategorizer::AddCategory(CBaseCategorizer *this, int a2)
{
  bool v2; // zf
  CByteHashTable *v3; // rsi
  int Value; // ebx
  int *Src; // [rsp+20h] [rbp-48h]
  unsigned __int8 *v8; // [rsp+30h] [rbp-38h]
  unsigned __int8 v9[8]; // [rsp+40h] [rbp-28h] BYREF

  v2 = *((_QWORD *)this + 10) == 0LL;
  v3 = (CBaseCategorizer *)((char *)this + 64);
  *(_DWORD *)v9 = a2;
  Value = -2147024882;
  if ( !v2 || (int)CByteHashTable::Create((CBaseCategorizer *)((char *)this + 64), 0x43u, 4, 4u, 4u, 0LL) >= 0 )
  {
    Value = CByteHashTable::_GetValue(v3, v9, 4u, 0LL, Src, 0LL, 0);
    if ( Value < 0 )
    {
      Value = CByteHashTable::_AddUpdateItem(v3, 1, v9, (int *)4, v9, 4u, v8, 0);
      if ( Value >= 0 )
        SafeRelease<IUpdatableItemSet>((__int64 *)this + 13);
    }
  }
  return (unsigned int)Value;
}
