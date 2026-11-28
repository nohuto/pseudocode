/*
 * XREFs of IsCharSpaceW @ 0x18005D600
 * Callers:
 *     IsCharSpaceA @ 0x1800BE120 (IsCharSpaceA.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall IsCharSpaceW(WCHAR wch)
{
  int v1; // eax
  unsigned __int8 *v2; // r8

  v1 = HIBYTE(wch);
  if ( v1 )
  {
    switch ( v1 )
    {
      case 32:
        v2 = (unsigned __int8 *)&unk_1801DA518;
        break;
      case 48:
        v2 = (unsigned __int8 *)&unk_1801DA520;
        break;
      case 254:
        v2 = (unsigned __int8 *)&unk_1801DA528;
        break;
      default:
        v2 = (unsigned __int8 *)&abIndex;
        break;
    }
  }
  else
  {
    v2 = (unsigned __int8 *)&unk_1801DA510;
  }
  return ((unsigned int)adwData[v2[((unsigned __int64)wch >> 5) & 7]] >> (wch & 0x1F)) & 1;
}
