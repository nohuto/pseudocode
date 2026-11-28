/*
 * XREFs of ?Initialize@CMountedVolume@@UEAAJPEBG@Z @ 0x1802953B0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CMountedVolume::Initialize(CMountedVolume *this, char *a2)
{
  WCHAR *v2; // rdi
  unsigned int v3; // ebx

  v2 = (WCHAR *)((char *)this + 20);
  v3 = 0;
  if ( (int)StringCchCopyW((char *)this + 20, 260LL, a2) < 0 || PathCchAddBackslash(v2, 0x104uLL) < 0 )
    return (unsigned int)-2147467259;
  return v3;
}
