/*
 * XREFs of ?SetCookie@CBackStackMediaPlayDataSource@@UEAAJK@Z @ 0x1801C9780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBackStackMediaPlayDataSource::SetCookie(CBackStackMediaPlayDataSource *this, unsigned int dwCookie)
{
  __int64 result; // rax

  result = *(_DWORD *)&this->gap38 != 0 ? 0x8007139F : 0;
  if ( !*(_DWORD *)&this->gap38 )
    *(_DWORD *)&this->gap38 = dwCookie;
  return result;
}
