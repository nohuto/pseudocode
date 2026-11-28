/*
 * XREFs of UpdateOffloadPriority @ 0x1C0104A90
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C00188F0 (TcpPeriodicTimeoutHandler.c)
 *     InitializeConnectionBlock @ 0x1C01002E0 (InitializeConnectionBlock.c)
 *     NeedToOffloadConnection @ 0x1C01004FC (NeedToOffloadConnection.c)
 *     NeedToUploadConnection @ 0x1C01006D0 (NeedToUploadConnection.c)
 *     OlmNotifyOffloadComplete @ 0x1C0101B88 (OlmNotifyOffloadComplete.c)
 *     OlmUploadConnections @ 0x1C0104060 (OlmUploadConnections.c)
 * Callees:
 *     OlmStartTimerOcb @ 0x1C01038A4 (OlmStartTimerOcb.c)
 *     UpdateDecayingActivityLevel @ 0x1C0104A1C (UpdateDecayingActivityLevel.c)
 */

bool __fastcall UpdateOffloadPriority(__int64 a1)
{
  int v1; // eax
  int v2; // edi
  int v3; // esi
  bool result; // al
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rdx
  int v9; // eax

  v1 = *(_DWORD *)(a1 + 80);
  v2 = 0;
  v3 = *(_DWORD *)(a1 + 96);
  if ( (v1 & 0x2000) != 0 )
  {
    result = 0;
    *(_DWORD *)(a1 + 96) = 3;
    *(_DWORD *)(a1 + 156) = 0;
    return result;
  }
  if ( (v1 & 0x30) == 0x30 )
  {
    *(_QWORD *)(a1 + 120) = 0LL;
    v6 = 0LL;
  }
  else
  {
    UpdateDecayingActivityLevel(a1);
    v6 = *(_QWORD *)(a1 + 120);
  }
  v7 = *(_QWORD *)(a1 + 112);
  v8 = 102400LL;
  if ( v7 + v6 <= 0x19000 )
  {
    v8 = 10240LL;
    if ( v7 + v6 <= 0x2800 )
    {
      *(_DWORD *)(a1 + 96) = 2;
      goto LABEL_14;
    }
    v9 = 3;
  }
  else
  {
    v9 = 4;
  }
  *(_DWORD *)(a1 + 96) = v9;
  if ( v7 <= v8 )
  {
    do
    {
      v6 >>= 1;
      ++v2;
    }
    while ( v7 + v6 > v8 );
    OlmStartTimerOcb(a1, v8, v2);
    return *(_DWORD *)(a1 + 96) != v3;
  }
LABEL_14:
  *(_DWORD *)(a1 + 156) = 0;
  return *(_DWORD *)(a1 + 96) != v3;
}
