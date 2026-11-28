/*
 * XREFs of ?Initialize@CVersionPropertyStore@@UEAAJPEBGK@Z @ 0x18004A3A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_LoadVersionInfo@@YAJPEBGKPEAPEAX@Z @ 0x18004A408 (-_LoadVersionInfo@@YAJPEBGKPEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CVersionPropertyStore::Initialize(CVersionPropertyStore *this, const unsigned __int16 *a2, char a3)
{
  __int64 result; // rax

  result = 2147680261LL;
  if ( (a3 & 2) == 0 )
  {
    result = _LoadVersionInfo(a2, 7u, (void **)this + 5);
    if ( (int)result >= 0 )
    {
      result = _LoadVersionInfo(a2, 6u, (void **)this + 6);
      if ( (int)result >= 0 )
        return StringCchCopyW((unsigned __int16 *)this + 28, 0x104uLL, a2);
    }
  }
  return result;
}
