/*
 * XREFs of IsCharSpaceW @ 0x18005B450
 * Callers:
 *     IsCharSpaceA @ 0x1800BFA40 (IsCharSpaceA.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall IsCharSpaceW(WCHAR wch)
{
  char v2; // r8
  int v3; // eax
  unsigned __int8 *v4; // rcx

  v2 = wch;
  v3 = HIBYTE(wch);
  if ( v3 )
  {
    if ( v3 == 32 )
    {
      v4 = (unsigned __int8 *)&unk_1801D5288;
    }
    else if ( v3 == 48 )
    {
      v4 = (unsigned __int8 *)&unk_1801D5290;
    }
    else
    {
      v4 = (unsigned __int8 *)&abIndex;
      if ( v3 == 254 )
        v4 = (unsigned __int8 *)&unk_1801D5298;
    }
  }
  else
  {
    v4 = (unsigned __int8 *)&unk_1801D5280;
  }
  return ((unsigned int)adwData[v4[((unsigned __int64)wch >> 5) & 7]] >> (v2 & 0x1F)) & 1;
}
