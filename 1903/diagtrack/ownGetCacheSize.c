/*
 * XREFs of ownGetCacheSize @ 0x18028D778
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ownGetCacheSize(int *a1)
{
  int *v2; // rbp
  unsigned int v3; // esi
  __int64 result; // rax
  int v10; // edx
  __int64 v11; // rcx
  int v12; // [rsp+0h] [rbp-38h] BYREF
  int v13; // [rsp+4h] [rbp-34h] BYREF

  v2 = &v12;
  v3 = 0;
  _RAX = 2LL;
  __asm { cpuid }
  if ( (_BYTE)_RAX != 1 )
    return 0xFFFFFFFFLL;
  if ( (int)_RAX < 0 )
    LODWORD(_RAX) = 0;
  if ( (int)_RBX < 0 )
    LODWORD(_RBX) = 0;
  if ( (int)_RCX < 0 )
    LODWORD(_RCX) = 0;
  if ( (int)_RDX < 0 )
    LODWORD(_RDX) = 0;
  if ( (_DWORD)_RAX )
  {
    v12 = _RAX;
    v2 = &v13;
    v3 = 3;
  }
  if ( (_DWORD)_RBX )
  {
    *v2++ = _RBX;
    v3 += 4;
  }
  if ( (_DWORD)_RCX )
  {
    *v2++ = _RCX;
    v3 += 4;
  }
  if ( (_DWORD)_RDX )
  {
    *v2 = _RDX;
    v3 += 4;
  }
  if ( !v3 )
    return 0xFFFFFFFFLL;
  result = 0xFFFFFFFFLL;
LABEL_20:
  v10 = *a1;
  if ( *a1 )
  {
    a1 += 2;
    v11 = v3;
    while ( (_BYTE)v10 != *((_BYTE *)&v12 + v11) )
    {
      v11 = (unsigned int)(v11 - 1);
      if ( !(_DWORD)v11 )
        goto LABEL_20;
    }
    return (unsigned int)*(a1 - 1);
  }
  return result;
}
