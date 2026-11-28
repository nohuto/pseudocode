/*
 * XREFs of IppCopyMfeKey @ 0x1C0174DE0
 * Callers:
 *     IppNotifyMfeChange @ 0x1C0175E50 (IppNotifyMfeChange.c)
 * Callees:
 *     memmove @ 0x1C00A0080 (memmove.c)
 */

__int64 __fastcall IppCopyMfeKey(__int64 a1, _DWORD *a2)
{
  __int64 v2; // r9
  __int64 v5; // r10
  size_t v6; // rdi
  const void *v7; // rdx
  int v8; // ebp
  void *v9; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 48);
  v5 = *(_QWORD *)(v2 + 40);
  v6 = *(unsigned __int16 *)(*(_QWORD *)(v5 + 16) + 6LL);
  *a2 = *(_DWORD *)v2;
  v7 = *(const void **)(a1 + 24);
  v8 = 8 * v6;
  v9 = a2 + 1;
  if ( (char *)v5 == Ipv4Global )
  {
    memmove(v9, v7, (unsigned int)v6);
    memmove(a2 + 2, *(const void **)(a1 + 32), (unsigned int)v6);
    result = 16LL;
    a2[3] = v8;
  }
  else
  {
    memmove(v9, v7, (unsigned int)v6);
    memmove(a2 + 5, *(const void **)(a1 + 32), v6);
    result = 40LL;
    a2[9] = v8;
  }
  return result;
}
