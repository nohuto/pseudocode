/*
 * XREFs of ?get_HaveToShowWebViewBarricade@CFolder@@UEAAJPEAF@Z @ 0x180502C40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolder::get_HaveToShowWebViewBarricade(CFolder *this, __int16 *a2)
{
  __int64 result; // rax

  result = *((_DWORD *)this + 6) != 0 ? 0x80070005 : 0;
  if ( !*((_DWORD *)this + 6) )
  {
    *a2 = 0;
    return 0LL;
  }
  return result;
}
