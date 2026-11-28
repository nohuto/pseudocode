/*
 * XREFs of ?GetAsyncMode@CIDLDataObj@@UEAAJPEAH@Z @ 0x1802321B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CIDLDataObj::GetAsyncMode(CIDLDataObj *this, int *a2)
{
  BOOL v2; // eax

  v2 = 0;
  if ( *((_BYTE *)this + 58) )
    v2 = *((_QWORD *)this + 6) != 0LL;
  *a2 = v2;
  return 0LL;
}
