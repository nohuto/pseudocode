/*
 * XREFs of ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x180018A90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CGITCallbackArray::GetCount(CGITCallbackArray *this, unsigned int *pcObjects)
{
  IMarshal *ptr; // rcx

  ptr = this->marshaller_.ptr_;
  if ( (unsigned __int64)ptr > 0xFFFFFFFF )
  {
    *pcObjects = -1;
    return 2147942934LL;
  }
  else
  {
    *pcObjects = (unsigned int)ptr;
    return 0LL;
  }
}
