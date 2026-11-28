/*
 * XREFs of ?_HandleTipTruncation@@YAXPEAGH@Z @ 0x18011BA0C
 * Callers:
 *     ?_AppendTipText@@YAXPEAGHPEBG_N@Z @ 0x180219D64 (-_AppendTipText@@YAXPEAGHPEBG_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _HandleTipTruncation(unsigned __int16 *a1)
{
  if ( (unsigned __int16)(a1[126] + 10240) <= 0x3FFu )
    a1[126] = 0;
}
