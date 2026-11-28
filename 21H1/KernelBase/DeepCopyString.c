/*
 * XREFs of DeepCopyString @ 0x18005BAF0
 * Callers:
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18005B5C0 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18004133C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x18005C0B4 (-StringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18005C7D0 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 */

__int64 __fastcall DeepCopyString(unsigned __int16 *a1, unsigned int a2, _QWORD *a3)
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
    return 2147942934LL;
  v6 = 2 * a2;
  result = Common::GlobalHeap::Alloc((unsigned int)v4, &P);
  if ( (int)result >= 0 )
  {
    v8 = v6;
    v9 = P;
    v10 = StringCbCopyW((unsigned __int16 *)P, v8, a1);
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
