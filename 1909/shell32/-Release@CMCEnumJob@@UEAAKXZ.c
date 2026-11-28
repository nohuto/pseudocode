/*
 * XREFs of ?Release@CMCEnumJob@@UEAAKXZ @ 0x180455940
 * Callers:
 *     ?Release@CMCEnumJob@@WBA@EAAKXZ @ 0x180122790 (-Release@CMCEnumJob@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CMCEnumJob::Release(CMCEnumJob *this)
{
  return CMCJob::Release(this);
}
