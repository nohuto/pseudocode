/*
 * XREFs of ?CalculateHash@AppIdKey@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180100FF4
 * Callers:
 *     ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x180101618 (-GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA-AV-$IteratorSmartRef@VAppIdCache@Diagnosti.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::AppIdKey::CalculateHash(Microsoft::Diagnostics::AppIdKey *this)
{
  Microsoft::Diagnostics::AppIdKey *v2; // r9
  __int64 v3; // r10
  __int64 v4; // rax
  Microsoft::Diagnostics::AppIdKey *v5; // r11
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int8 *v8; // r9
  __int64 v9; // r10
  __int64 v10; // rcx
  unsigned __int8 *v11; // r11
  __int64 v12; // rdx
  __int64 v13; // r10
  unsigned __int8 *v14; // r8
  __int64 v15; // r10
  unsigned __int8 *v16; // r9
  __int64 v17; // rdx

  v2 = this;
  if ( *((_QWORD *)this + 3) >= 8uLL )
    v2 = *(Microsoft::Diagnostics::AppIdKey **)this;
  v3 = 2LL * *((_QWORD *)this + 2);
  v4 = 0xCBF29CE484222325uLL;
  v5 = v2;
  v6 = 0xCBF29CE484222325uLL;
  if ( v2 > (Microsoft::Diagnostics::AppIdKey *)((char *)v2 + v3) )
    v3 = 0LL;
  if ( v3 )
  {
    do
    {
      v7 = *(unsigned __int8 *)v5;
      v5 = (Microsoft::Diagnostics::AppIdKey *)((char *)v5 + 1);
      v6 = 0x100000001B3LL * (v7 ^ v6);
    }
    while ( v5 - v2 != v3 );
  }
  if ( *((_QWORD *)this + 6) )
  {
    v8 = (unsigned __int8 *)this + 32;
    if ( *((_QWORD *)this + 7) >= 8uLL )
      v8 = *(unsigned __int8 **)v8;
    v9 = 2LL * *((_QWORD *)this + 6);
    v10 = 0xCBF29CE484222325uLL;
    v11 = v8;
    if ( v8 > &v8[v9] )
      v9 = 0LL;
    if ( v9 )
    {
      do
      {
        v12 = *v11++;
        v10 = 0x100000001B3LL * (v12 ^ v10);
      }
      while ( v11 - v8 != v9 );
    }
    v13 = *((_QWORD *)this + 10);
    v14 = (unsigned __int8 *)this + 64;
    if ( *((_QWORD *)v14 + 3) >= 8uLL )
      v14 = *(unsigned __int8 **)v14;
    v15 = 2 * v13;
    v16 = v14;
    if ( v14 > &v14[v15] )
      v15 = 0LL;
    if ( v15 )
    {
      do
      {
        v17 = *v16++;
        v4 = 0x100000001B3LL * (v17 ^ v4);
      }
      while ( v16 - v14 != v15 );
    }
    return v4 + v10;
  }
  return v6;
}
