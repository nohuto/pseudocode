/*
 * XREFs of McGenControlCallbackV2 @ 0x180018F00
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

void __fastcall McGenControlCallbackV2(
        const _GUID *SourceId,
        unsigned int ControlCode,
        unsigned __int8 Level,
        unsigned __int64 MatchAnyKeyword,
        unsigned __int64 MatchAllKeyword,
        _EVENT_FILTER_DESCRIPTOR *FilterData,
        unsigned __int16 *CallbackContext)
{
  unsigned int v7; // edx
  unsigned __int8 v8; // cl
  __int64 v9; // r9
  bool v10; // r11
  int v11; // r9d
  int *v12; // rcx
  int v13; // r9d
  unsigned __int16 v14; // ax

  if ( CallbackContext )
  {
    if ( ControlCode )
    {
      if ( ControlCode == 1 )
      {
        *((_DWORD *)CallbackContext + 9) = 1;
        v7 = 0;
        *((_BYTE *)CallbackContext + 40) = Level;
        *((_QWORD *)CallbackContext + 2) = MatchAnyKeyword;
        for ( *((_QWORD *)CallbackContext + 3) = MatchAllKeyword; v7 < CallbackContext[21]; ++v7 )
        {
          v8 = *((_BYTE *)CallbackContext + 40);
          v10 = 0;
          if ( *(_BYTE *)(v7 + *((_QWORD *)CallbackContext + 8)) <= v8 || !v8 )
          {
            v9 = *(_QWORD *)(*((_QWORD *)CallbackContext + 7) + 8LL * v7);
            if ( !v9
              || (v9 & *((_QWORD *)CallbackContext + 2)) != 0
              && (v9 & *((_QWORD *)CallbackContext + 3)) == *((_QWORD *)CallbackContext + 3) )
            {
              v10 = 1;
            }
          }
          v11 = 1 << (v7 & 0x1F);
          v12 = (int *)(*((_QWORD *)CallbackContext + 6) + 4 * ((unsigned __int64)v7 >> 5));
          if ( v10 )
            v13 = *v12 | v11;
          else
            v13 = *v12 & ~v11;
          *v12 = v13;
        }
      }
    }
    else
    {
      v14 = CallbackContext[21];
      *((_DWORD *)CallbackContext + 9) = 0;
      *((_BYTE *)CallbackContext + 40) = 0;
      *((_QWORD *)CallbackContext + 2) = 0LL;
      *((_QWORD *)CallbackContext + 3) = 0LL;
      if ( v14 )
        memset_0(*((void **)CallbackContext + 6), 0, 4LL * ((v14 - 1) / 32 + 1));
    }
  }
}
