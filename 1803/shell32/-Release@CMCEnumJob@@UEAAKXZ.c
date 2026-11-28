/*
 * XREFs of ?Release@CMCEnumJob@@UEAAKXZ @ 0x1803E6750
 * Callers:
 *     ?Release@CMCEnumJob@@WBA@EAAKXZ @ 0x1800F6920 (-Release@CMCEnumJob@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CMCEnumJob::Release(CMCEnumJob *this)
{
  return CMCJob::Release(this);
}
