/*
 * XREFs of ?SetWidthChildElements@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z @ 0x180452F1C
 * Callers:
 *     ?_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z @ 0x18030C70C (-_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800BB1C0 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CopyTileAnimationUtils::SetWidthChildElements(
        CopyTileAnimationUtils *this,
        struct DirectUI::Element *a2)
{
  unsigned int v2; // r12d
  _DWORD *Children; // rax
  _DWORD *v4; // rsi
  unsigned int v5; // ecx
  __int64 v6; // r15
  __int64 v7; // rbp
  _DWORD *v8; // rdi
  DirectUI::Element *v9; // rdi
  DirectUI::Value *Int; // rbx
  DirectUI::Value *v12; // [rsp+20h] [rbp-48h] BYREF
  DirectUI::Value *v13; // [rsp+28h] [rbp-40h] BYREF

  v2 = (unsigned int)a2;
  v13 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(this, &v13);
  v4 = Children;
  if ( Children )
    v5 = *Children & 0xFFFFFFF;
  else
    v5 = 0;
  if ( v5 )
  {
    v6 = 0LL;
    v7 = v5;
    do
    {
      if ( (*v4 & 0x10000000) != 0 )
        v8 = (_DWORD *)*((_QWORD *)v4 + 1);
      else
        v8 = v4 + 2;
      v9 = *(DirectUI::Element **)&v8[v6];
      Int = (DirectUI::Value *)DirectUI::Value::CreateInt(v2, 1LL);
      v12 = 0LL;
      CValuePtr::Release(&v12);
      v12 = Int;
      DirectUI::Element::SetValue(
        v9,
        (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp,
        1,
        Int);
      CValuePtr::Release(&v12);
      v6 += 2LL;
      --v7;
    }
    while ( v7 );
  }
  CValuePtr::Release(&v13);
  return 0LL;
}
