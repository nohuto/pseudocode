/*
 * XREFs of OlmUpdateStatistics @ 0x1C0103C84
 * Callers:
 *     TcpTcbReceive @ 0x1C001E0A0 (TcpTcbReceive.c)
 *     NeedToOffloadConnection @ 0x1C01004FC (NeedToOffloadConnection.c)
 *     OlmCreateOcb @ 0x1C0100DC8 (OlmCreateOcb.c)
 *     OlmNotifyOffloadComplete @ 0x1C0101B88 (OlmNotifyOffloadComplete.c)
 *     OlmReinstateConnection @ 0x1C0103318 (OlmReinstateConnection.c)
 *     TcbDenyOffload @ 0x1C010AFF0 (TcbDenyOffload.c)
 * Callees:
 *     _OlmDereferenceInterface @ 0x1C0089500 (_OlmDereferenceInterface.c)
 *     FindAndReferenceOffloadInterface @ 0x1C0100260 (FindAndReferenceOffloadInterface.c)
 */

void __fastcall OlmUpdateStatistics(int a1, __int64 a2, __int64 a3, int a4)
{
  char v6; // cl
  __int64 v7; // r10
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx

  v6 = 0;
  v7 = a2;
  if ( !a2 )
  {
    v7 = FindAndReferenceOffloadInterface(
           *(_QWORD *)(*(_QWORD *)(a3 + 688) + 8LL),
           *(_WORD *)(*(_QWORD *)(a3 + 16) + 24LL));
    if ( !v7 )
      return;
    v6 = 1;
  }
  if ( a1 )
  {
    v8 = a1 - 1;
    if ( !v8 )
    {
      *(_DWORD *)(v7 + 212) = 0;
      goto LABEL_23;
    }
    v9 = v8 - 1;
    if ( !v9 )
    {
      *(_DWORD *)(v7 + 168) |= 1u;
      goto LABEL_23;
    }
    v10 = v9 - 1;
    if ( !v10 )
    {
      *(_DWORD *)(v7 + 216) = 5;
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 212));
      ++*(_QWORD *)(v7 + 200);
      goto LABEL_23;
    }
    v11 = v10 - 1;
    if ( !v11 )
    {
      *(_DWORD *)(v7 + 216) = 6;
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 212));
      ++*(_QWORD *)(v7 + 184);
      goto LABEL_23;
    }
    if ( v11 != 1 )
      goto LABEL_23;
  }
  switch ( a4 )
  {
    case -1073741801:
      *(_DWORD *)(v7 + 216) = 4;
      break;
    case -1073741670:
      *(_DWORD *)(v7 + 216) = 3;
      break;
    case -1071443953:
      *(_DWORD *)(v7 + 216) = 2;
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 212));
      ++*(_QWORD *)(v7 + 176);
      goto LABEL_23;
    case 0:
      goto LABEL_23;
    default:
      *(_DWORD *)(v7 + 216) = 1;
      break;
  }
  _InterlockedIncrement((volatile signed __int32 *)(v7 + 212));
  ++*(_QWORD *)(v7 + 192);
LABEL_23:
  if ( v6 )
    OlmDereferenceInterface((PVOID)v7, 7287);
}
