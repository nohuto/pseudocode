/*
 * XREFs of EnumUILanguagesProcW @ 0x180122E70
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 */

__int64 __fastcall EnumUILanguagesProcW(const wchar_t *a1, PVOID *a2)
{
  __int16 v3; // di
  __int64 v4; // rcx
  unsigned int v5; // eax
  PVOID Heap; // rax
  NTSTATUS v7; // ecx
  __int64 result; // rax

  if ( !a1 || !a2 )
  {
    v7 = -1073741811;
    goto LABEL_10;
  }
  v3 = wcstoul(a1, 0LL, 16);
  if ( v3 )
  {
    v4 = *(unsigned int *)a2;
    v5 = *((_DWORD *)a2 + 1);
    if ( (unsigned int)v4 >= v5 )
    {
      Heap = RtlReAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, a2[1], 2LL * (v5 + 32));
      if ( !Heap )
      {
        v7 = -1073741801;
LABEL_10:
        BaseSetLastNTError(v7);
        return 0LL;
      }
      *((_DWORD *)a2 + 1) += 32;
      v4 = *(unsigned int *)a2;
      a2[1] = Heap;
    }
    *((_WORD *)a2[1] + v4) = v3;
    result = 1LL;
    ++*(_DWORD *)a2;
    return result;
  }
  return 0LL;
}
