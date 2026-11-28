/*
 * XREFs of ??_EFeedbackHubApp@@UEAAPEAXI@Z @ 0x18021D570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HSTRING *__fastcall FeedbackHubApp::`vector deleting destructor'(HSTRING *this, char a2)
{
  WindowsDeleteString(this[7]);
  this[7] = 0LL;
  WindowsDeleteString(this[6]);
  this[6] = 0LL;
  WindowsDeleteString(this[5]);
  this[5] = 0LL;
  WindowsDeleteString(this[4]);
  this[4] = 0LL;
  WindowsDeleteString(this[3]);
  this[3] = 0LL;
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
