/*
 * XREFs of ?AppendSetting@StateAtom@@IEAAJIPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x1800907DC
 * Callers:
 *     ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x18002603C (-WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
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
  __int64 v7; // rbx
  __int64 v8; // rsi
  int v9; // ebp

  v7 = *(_QWORD *)(a1 + 16) + *(unsigned int *)(a1 + 4);
  v8 = a2;
  *(_DWORD *)(v7 + 4) = a4;
  *(_DWORD *)(v7 + 8) = a2;
  v9 = SourceSize + 14 + 2 * a2;
  *(_DWORD *)v7 = v9;
  wcscpy_s((wchar_t *)(v7 + 12), a2 + 1, a3);
  memcpy_s((void *const)(v7 + 2 * (v8 + 7)), SourceSize, Source, SourceSize);
  *(_DWORD *)(a1 + 4) += (v9 + 7) & 0xFFFFFFF8;
  return 0LL;
}
