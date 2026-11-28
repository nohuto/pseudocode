/*
 * XREFs of ?GetLocation@CRecycleBinBase@@UEAAJPEAGK@Z @ 0x1803FFA70
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CRecycleBinBase::GetLocation(CRecycleBinBase *this, char *a2, unsigned int a3)
{
  __int64 result; // rax

  if ( !*((_DWORD *)this + 14) )
    return 2147500037LL;
  result = 2147942487LL;
  if ( a2 )
    return StringCchCopyW(a2, a3, *((char **)this + 5));
  return result;
}
