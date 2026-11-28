/*
 * XREFs of ?GetStartLocation@CAppInstanceView@@UEAAJPEAW4StartLocation@Provider@Pickers@Storage@Windows@@@Z @ 0x1803179A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppInstanceView::GetStartLocation(
        CAppInstanceView *this,
        Windows::Storage::Pickers::Provider::StartLocation *pValue)
{
  int ptr; // r8d
  unsigned int v3; // r9d
  int v4; // r8d

  ptr = (int)this->_wpCachedFileUpdaterEventSink.ptr_;
  v3 = 0;
  if ( ptr )
  {
    v4 = ptr - 1;
    if ( v4 )
    {
      if ( v4 == 1 )
        *pValue = StartLocation_Specified;
      else
        return (unsigned int)-2147418113;
    }
    else
    {
      *pValue = StartLocation_Root;
    }
  }
  else
  {
    *pValue = StartLocation_Persisted;
  }
  return v3;
}
