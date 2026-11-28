/*
 * XREFs of IPSecNoteOptionsOffloadCapableInterfaces @ 0x1C01835FC
 * Callers:
 *     IPSecSetOffloadInterfaceParams @ 0x1C0183734 (IPSecSetOffloadInterfaceParams.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecNoteOptionsOffloadCapableInterfaces(__int64 a1, __int64 a2, _BYTE *a3)
{
  _BYTE *v3; // r9
  __int64 result; // rax
  __int64 v5; // rcx

  v3 = 0LL;
  if ( !a1 )
    goto LABEL_11;
  result = *(unsigned int *)(a1 + 192);
  if ( (result & 1) == 0 )
    goto LABEL_11;
  if ( *(_DWORD *)(a1 + 64) != 1 )
  {
    if ( *(_DWORD *)(a1 + 64) != 2 )
      goto LABEL_11;
    v3 = (_BYTE *)(a1 + 72);
LABEL_8:
    if ( !v3 || !v3[5] )
      goto LABEL_11;
    goto LABEL_10;
  }
  v5 = a1 + 72;
  if ( !v5 )
    goto LABEL_11;
  if ( !*(_DWORD *)(v5 + 12) )
    goto LABEL_8;
LABEL_10:
  _InterlockedDecrement(&gIPSecNumV4OptionsIf);
LABEL_11:
  if ( a2 && *(_DWORD *)(a2 + 12) || a3 && a3[5] )
    _InterlockedIncrement(&gIPSecNumV4OptionsIf);
  if ( v3 && v3[4] && v3[6] )
    _InterlockedDecrement(&gIPSecNumV6ExtHeadersIf);
  if ( a3 && a3[4] )
  {
    if ( a3[6] )
      _InterlockedIncrement(&gIPSecNumV6ExtHeadersIf);
  }
  return result;
}
