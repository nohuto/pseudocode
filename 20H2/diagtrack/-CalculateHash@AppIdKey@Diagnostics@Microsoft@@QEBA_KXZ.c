/*
 * XREFs of ?CalculateHash@AppIdKey@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180036804
 * Callers:
 *     ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x180036410 (-GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA-AV-$IteratorSmartRef@VAppIdCache@Diagnosti.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::AppIdKey::CalculateHash(Microsoft::Diagnostics::AppIdKey *this)
{
  Microsoft::Diagnostics::AppIdKey *v1; // r10
  __int64 v2; // rax
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rbx
  __int64 v5; // r9
  unsigned __int64 v6; // r11
  __int64 i; // r8
  __int64 v8; // rax
  _QWORD *v10; // r8
  __int64 v11; // r10
  unsigned __int64 v12; // r11
  unsigned __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // r8
  _QWORD *v16; // rcx
  unsigned __int64 v17; // r8
  __int64 v18; // rax

  v1 = this;
  v2 = *((_QWORD *)this + 2);
  if ( *((_QWORD *)this + 3) >= 8uLL )
    v1 = *(Microsoft::Diagnostics::AppIdKey **)this;
  v3 = 0LL;
  v4 = 2 * v2;
  v5 = 0xCBF29CE484222325uLL;
  v6 = 0LL;
  for ( i = 0xCBF29CE484222325uLL; v6 < v4; i = 0x100000001B3LL * (v8 ^ i) )
    v8 = *((unsigned __int8 *)v1 + v6++);
  if ( *((_QWORD *)this + 6) )
  {
    v10 = (_QWORD *)((char *)this + 32);
    if ( *((_QWORD *)this + 7) >= 8uLL )
      v10 = (_QWORD *)*v10;
    v11 = 0xCBF29CE484222325uLL;
    v12 = 0LL;
    v13 = 2LL * *((_QWORD *)this + 6);
    if ( v13 )
    {
      do
      {
        v14 = *((unsigned __int8 *)v10 + v12++);
        v11 = 0x100000001B3LL * (v14 ^ v11);
      }
      while ( v12 < v13 );
    }
    v15 = *((_QWORD *)this + 10);
    v16 = (_QWORD *)((char *)this + 64);
    if ( v16[3] >= 8uLL )
      v16 = (_QWORD *)*v16;
    v17 = 2 * v15;
    if ( v17 )
    {
      do
      {
        v18 = *((unsigned __int8 *)v16 + v3++);
        v5 = 0x100000001B3LL * (v18 ^ v5);
      }
      while ( v3 < v17 );
    }
    return v5 + v11;
  }
  return i;
}
