/*
 * XREFs of ?Initialize@CVersionPropertyStore@@UEAAJPEBGK@Z @ 0x1800B3690
 * Callers:
 *     <none>
 * Callees:
 *     StringCopyWorkerW @ 0x180039CC0 (StringCopyWorkerW.c)
 *     ?_LoadVersionInfo@@YAJPEBGKPEAPEAX@Z @ 0x1800B36F8 (-_LoadVersionInfo@@YAJPEBGKPEAPEAX@Z.c)
 */

HRESULT __fastcall CVersionPropertyStore::Initialize(CVersionPropertyStore *this, const unsigned __int16 *a2, char a3)
{
  HRESULT result; // eax
  size_t *v6; // r8
  size_t v7; // [rsp+20h] [rbp-18h]

  result = -2147287035;
  if ( (a3 & 2) == 0 )
  {
    result = _LoadVersionInfo(a2, 7u, (void **)this + 5);
    if ( result >= 0 )
    {
      result = _LoadVersionInfo(a2, 6u, (void **)this + 6);
      if ( result >= 0 )
        return StringCopyWorkerW((STRSAFE_LPWSTR)this + 28, 0x104uLL, v6, a2, v7);
    }
  }
  return result;
}
