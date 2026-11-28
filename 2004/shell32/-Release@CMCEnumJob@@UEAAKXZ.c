/*
 * XREFs of ?Release@CMCEnumJob@@UEAAKXZ @ 0x18047C510
 * Callers:
 *     ?Release@CMCEnumJob@@WBA@EAAKXZ @ 0x180136030 (-Release@CMCEnumJob@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CMCEnumJob::Release(CMCEnumJob *this)
{
  return CMCJob::Release(this);
}
