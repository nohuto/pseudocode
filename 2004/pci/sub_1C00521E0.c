/*
 * XREFs of sub_1C00521E0 @ 0x1C00521E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C00521E0(__int64 *a1, int a2, __int64 a3, int a4, int a5, int a6)
{
  __int64 v6; // rcx
  _QWORD *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  char v11; // al

  if ( a2 == 1 && !a6 && !a4 )
  {
    v6 = *a1;
    if ( *(_DWORD *)(v6 + 8) == 16 )
    {
      v7 = *(_QWORD **)v6;
      v8 = *v7 - 0x4E640AC16780B3EBLL;
      if ( *v7 == 0x4E640AC16780B3EBLL )
        v8 = v7[1] + 0x4C57D67B1D27FA74LL;
      if ( !v8 )
      {
        v11 = byte_1C0035BEA;
        return v11 != 0 ? 2 : 0;
      }
      v9 = *v7 - 0x46D35AA0B08C8DBBLL;
      if ( *v7 == 0x46D35AA0B08C8DBBLL )
        v9 = v7[1] + 0xFC7B8029A78D176LL;
      if ( !v9 )
      {
        v11 = byte_1C0035BE9;
        return v11 != 0 ? 2 : 0;
      }
      v10 = *v7 - 0x4FF1058C1D7F2399LL;
      if ( *v7 == 0x4FF1058C1D7F2399LL )
        v10 = v7[1] + 0x707C6112507E4D4DLL;
      if ( !v10 )
      {
        v11 = byte_1C0034798;
        return v11 != 0 ? 2 : 0;
      }
    }
  }
  return 0LL;
}
