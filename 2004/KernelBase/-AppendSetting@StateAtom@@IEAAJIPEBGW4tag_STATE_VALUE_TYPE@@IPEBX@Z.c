/*
 * XREFs of ?AppendSetting@StateAtom@@IEAAJIPEBGW4tag_STATE_VALUE_TYPE@@IPEBX@Z @ 0x1800712AC
 * Callers:
 *     ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x180071134 (-WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StateAtom::AppendSetting(
        __int64 a1,
        unsigned int a2,
        const wchar_t *a3,
        int a4,
        unsigned int SourceSize,
        void *Source)
{
  __int64 v6; // rbp
  int v8; // esi
  __int64 v9; // rbx

  v6 = a2;
  v8 = SourceSize + 14 + 2 * a2;
  v9 = *(_QWORD *)(a1 + 16) + *(unsigned int *)(a1 + 4);
  *(_DWORD *)v9 = v8;
  *(_DWORD *)(v9 + 4) = a4;
  *(_DWORD *)(v9 + 8) = a2;
  wcscpy_s((wchar_t *)(v9 + 12), a2 + 1, a3);
  memcpy_s((void *const)(v9 + 2 * (v6 + 7)), SourceSize, Source, SourceSize);
  *(_DWORD *)(a1 + 4) += (v8 + 7) & 0xFFFFFFF8;
  return 0LL;
}
