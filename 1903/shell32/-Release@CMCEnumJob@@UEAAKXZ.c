/*
 * XREFs of ?Release@CMCEnumJob@@UEAAKXZ @ 0x180455F70
 * Callers:
 *     ?Release@CMCEnumJob@@WBA@EAAKXZ @ 0x1801232D0 (-Release@CMCEnumJob@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CMCEnumJob::Release(CMCEnumJob *this)
{
  return CMCJob::Release(this);
}
