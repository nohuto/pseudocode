/*
 * XREFs of ??0CLocalCopyHelper@@QAE@XZ @ 0x69B32B7B
 * Callers:
 *     _CLocalCopyHelper_CreateInstance@12 @ 0x69B34C40 (_CLocalCopyHelper_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

CLocalCopyHelper *__thiscall CLocalCopyHelper::CLocalCopyHelper(CLocalCopyHelper *this)
{
  CLocalCopyHelper *result; // eax

  *(_DWORD *)this = &CLocalCopyHelper::`vftable'{for `IInitializeWithItem'};
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_BYTE *)this + 66) = 0;
  *((_WORD *)this + 34) = 0;
  result = this;
  *((_DWORD *)this + 1) = &CLocalCopyHelper::`vftable'{for `ILocalCopy'};
  *((_DWORD *)this + 2) = &CLocalCopyHelper::`vftable'{for `IPersist'};
  *((_DWORD *)this + 3) = 1;
  return result;
}
