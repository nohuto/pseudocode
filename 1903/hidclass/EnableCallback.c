/*
 * XREFs of EnableCallback @ 0x1C0012EF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00104C0 @ 0x1C00104C0 (sub_1C00104C0.c)
 *     sub_1C0016428 @ 0x1C0016428 (sub_1C0016428.c)
 */

void __fastcall EnableCallback(
        unsigned __int64 SourceId,
        __int64 ControlCode,
        __int64 Level,
        ULONGLONG MatchAnyKeyword,
        ULONGLONG MatchAllKeyword,
        PEVENT_FILTER_DESCRIPTOR FilterData,
        unsigned __int16 *CallbackContext)
{
  int v7; // ebx
  unsigned __int8 v8; // cl
  __int64 v9; // rdx
  bool v10; // r11
  int v11; // edx
  unsigned int v12; // eax
  unsigned __int16 v13; // ax

  v7 = ControlCode;
  if ( CallbackContext )
  {
    if ( (_DWORD)ControlCode )
    {
      if ( (_DWORD)ControlCode == 1 )
      {
        *((_BYTE *)CallbackContext + 40) = Level;
        Level = 0LL;
        *((_QWORD *)CallbackContext + 3) = MatchAllKeyword;
        *((_QWORD *)CallbackContext + 2) = MatchAnyKeyword;
        for ( *((_DWORD *)CallbackContext + 9) = 1;
              (unsigned int)Level < CallbackContext[21];
              Level = (unsigned int)(Level + 1) )
        {
          v8 = *((_BYTE *)CallbackContext + 40);
          v10 = 0;
          if ( *(_BYTE *)((unsigned int)Level + *((_QWORD *)CallbackContext + 8)) <= v8 || !v8 )
          {
            v9 = *(_QWORD *)(*((_QWORD *)CallbackContext + 7) + 8LL * (unsigned int)Level);
            if ( !v9
              || (v9 & *((_QWORD *)CallbackContext + 2)) != 0
              && (v9 & *((_QWORD *)CallbackContext + 3)) == *((_QWORD *)CallbackContext + 3) )
            {
              v10 = 1;
            }
          }
          v11 = 1 << (Level & 0x1F);
          SourceId = *((_QWORD *)CallbackContext + 6) + 4 * ((unsigned __int64)(unsigned int)Level >> 5);
          v12 = *(_DWORD *)SourceId;
          if ( v10 )
            ControlCode = v12 | v11;
          else
            ControlCode = v12 & ~v11;
          *(_DWORD *)SourceId = ControlCode;
        }
LABEL_20:
        sub_1C0016428(SourceId, ControlCode, Level);
        return;
      }
    }
    else
    {
      v13 = CallbackContext[21];
      *((_DWORD *)CallbackContext + 9) = 0;
      *((_BYTE *)CallbackContext + 40) = 0;
      *((_QWORD *)CallbackContext + 2) = 0LL;
      *((_QWORD *)CallbackContext + 3) = 0LL;
      if ( !v13 )
        return;
      sub_1C00104C0(*((__m128 **)CallbackContext + 6), 0, 4LL * ((v13 - 1) / 32 + 1));
    }
    if ( !v7 )
      return;
    goto LABEL_20;
  }
}
