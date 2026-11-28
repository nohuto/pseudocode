/*
 * XREFs of ??$_Rotate@PEAUTouchpadResourceMappingEntry@Input@SystemSettings@@_JU123@@std@@YAXPEAUTouchpadResourceMappingEntry@Input@SystemSettings@@00PEA_J0@Z @ 0x180193C48
 * Callers:
 *     ??$rotate@PEAUTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@YAPEAUTouchpadResourceMappingEntry@Input@SystemSettings@@PEAU123@00@Z @ 0x180193D08 (--$rotate@PEAUTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@YAPEAUTouchpadResourceMap.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Rotate<SystemSettings::Input::TouchpadResourceMappingEntry *,__int64,SystemSettings::Input::TouchpadResourceMappingEntry>(
        __int128 *a1,
        __int64 a2,
        __int128 *a3)
{
  __int64 v3; // r9
  __int64 v5; // r10
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int128 *v11; // rcx
  __int128 *v12; // rax
  __int128 *v13; // rbx
  __int128 v14; // xmm1
  __int64 v15; // r10

  v3 = (a2 - (__int64)a1) >> 4;
  v5 = a3 - a1;
  v7 = v5;
  v8 = v3;
  if ( v3 )
  {
    do
    {
      v9 = v7;
      v7 = v8;
      v8 = v9 % v8;
    }
    while ( v8 );
    if ( v7 < v5 && v7 > 0 )
    {
      v10 = v3;
      v11 = &a1[v7];
      do
      {
        v12 = &v11[v10];
        v13 = v11;
        if ( &v11[v10] == a3 )
          v12 = a1;
        do
        {
          v14 = *v13;
          v15 = a3 - v12;
          *v13 = *v12;
          v13 = v12;
          *v12 = v14;
          if ( v3 >= v15 )
            v12 = &a1[v3 - v15];
          else
            v12 = (__int128 *)((char *)v12 + v10 * 16);
        }
        while ( v12 != v11 );
        --v7;
        --v11;
      }
      while ( v7 > 0 );
    }
  }
}
