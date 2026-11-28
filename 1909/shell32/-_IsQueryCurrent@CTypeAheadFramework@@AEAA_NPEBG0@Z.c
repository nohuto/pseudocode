/*
 * XREFs of ?_IsQueryCurrent@CTypeAheadFramework@@AEAA_NPEBG0@Z @ 0x1804DB6A0
 * Callers:
 *     ?ProvideAppSuggestions@CTypeAheadFramework@@UEAAJPEBGPEBUSEARCH_TYPEAHEAD_ITEM@@I@Z @ 0x1804DAE10 (-ProvideAppSuggestions@CTypeAheadFramework@@UEAAJPEBGPEBUSEARCH_TYPEAHEAD_ITEM@@I@Z.c)
 *     ?ResultsReady@CTypeAheadFramework@@UEAAJPEBG0PEAUIObjectArray@@AEBU_GUID@@@Z @ 0x1804DAFC0 (-ResultsReady@CTypeAheadFramework@@UEAAJPEBG0PEAUIObjectArray@@AEBU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CTypeAheadFramework::_IsQueryCurrent(CTypeAheadFramework *this, char *a2, char *a3)
{
  char v3; // r9
  char *v5; // rax
  char *v6; // rdx
  int v7; // r9d
  int v8; // ecx
  char *v9; // rax
  char *v10; // r8
  int v11; // edx
  int v12; // ecx

  v3 = 0;
  if ( a2 )
  {
    v5 = (char *)*((_QWORD *)this + 31);
    if ( v5 )
    {
      v6 = (char *)(a2 - v5);
      do
      {
        v7 = *(unsigned __int16 *)&v6[(_QWORD)v5];
        v8 = *(unsigned __int16 *)v5 - v7;
        if ( v8 )
          break;
        v5 += 2;
      }
      while ( v7 );
      if ( v8 )
      {
        return 0;
      }
      else
      {
        v3 = 1;
        if ( a3 )
        {
          v9 = (char *)*((_QWORD *)this + 34);
          if ( v9 )
          {
            v10 = (char *)(a3 - v9);
            do
            {
              v11 = *(unsigned __int16 *)&v10[(_QWORD)v9];
              v12 = *(unsigned __int16 *)v9 - v11;
              if ( v12 )
                break;
              v9 += 2;
            }
            while ( v11 );
            return v12 == 0;
          }
        }
      }
    }
  }
  return v3;
}
