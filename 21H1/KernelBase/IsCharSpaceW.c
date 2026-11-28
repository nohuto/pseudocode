/*
 * XREFs of IsCharSpaceW @ 0x180061ED0
 * Callers:
 *     IsCharSpaceA @ 0x1800C5E50 (IsCharSpaceA.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall IsCharSpaceW(WCHAR wch)
{
  unsigned __int8 v1; // dl
  char v2; // r8
  int v3; // eax
  unsigned __int8 *v4; // rcx

  v1 = wch;
  v2 = wch;
  v3 = HIBYTE(wch);
  if ( v3 )
  {
    if ( v3 == 32 )
    {
      v4 = (unsigned __int8 *)&unk_1801F0E58;
    }
    else if ( v3 == 48 )
    {
      v4 = (unsigned __int8 *)&unk_1801F0E60;
    }
    else
    {
      v4 = (unsigned __int8 *)&abIndex;
      if ( v3 == 254 )
        v4 = (unsigned __int8 *)&unk_1801F0E68;
    }
  }
  else
  {
    v4 = (unsigned __int8 *)&unk_1801F0E50;
  }
  return ((unsigned int)adwData[v4[v1 >> 5]] >> (v2 & 0x1F)) & 1;
}
