/*
 * XREFs of ?Release@CMCEnumJob@@UEAAKXZ @ 0x180453F60
 * Callers:
 *     ?Release@CMCEnumJob@@WBA@EAAKXZ @ 0x18012CB10 (-Release@CMCEnumJob@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CMCEnumJob::Release(CMCEnumJob *this)
{
  return CMCJob::Release(this);
}
