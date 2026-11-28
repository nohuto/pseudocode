/*
 * XREFs of DeepCopyString @ 0x18004322C
 * Callers:
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800432A8 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGPEAU_APPX_PROCESS_CONTEXT@@@.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019754 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180019A30 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x1800415B8 (-StringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall DeepCopyString(char *a1, unsigned int a2, _QWORD *a3)
{
  unsigned __int64 v4; // rax
  unsigned int v6; // ebx
  __int64 result; // rax
  unsigned __int64 v8; // rdx
  PVOID v9; // rbx
  int v10; // edi
  PVOID P; // [rsp+48h] [rbp+20h] BYREF

  P = 0LL;
  v4 = 2LL * a2;
  if ( v4 > 0xFFFFFFFF )
    return v4 > 0xFFFFFFFF ? 0x80070216 : 0;
  v6 = 2 * a2;
  result = Common::GlobalHeap::Alloc((ReservedForLocalUse *)(unsigned int)v4, &P);
  if ( (int)result >= 0 )
  {
    v8 = v6;
    v9 = P;
    v10 = StringCbCopyW((char *)P, v8, a1);
    if ( v10 < 0 )
    {
      Common::GlobalHeap::Free(v9);
      v9 = 0LL;
    }
    *a3 = v9;
    return (unsigned int)v10;
  }
  return result;
}
