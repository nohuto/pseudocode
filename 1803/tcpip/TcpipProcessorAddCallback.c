/*
 * XREFs of TcpipProcessorAddCallback @ 0x1C00E83C0
 * Callers:
 *     <none>
 * Callees:
 *     InetStackProcessorAddHandler @ 0x1C00E91D4 (InetStackProcessorAddHandler.c)
 *     TcpProcessorAddHandler @ 0x1C00EAAAC (TcpProcessorAddHandler.c)
 *     NlProcessorAddRemoveHandler @ 0x1C01459C8 (NlProcessorAddRemoveHandler.c)
 *     FlProcessorAddHandler @ 0x1C018C988 (FlProcessorAddHandler.c)
 *     RssProcessorAddHandler @ 0x1C0211108 (RssProcessorAddHandler.c)
 */

void __fastcall TcpipProcessorAddCallback(__int64 a1, unsigned int *a2, int *a3)
{
  __int64 v5; // rcx
  __int64 v6; // rdx
  ULONG ActiveProcessorCount; // eax
  unsigned int v8; // esi
  ULONG v9; // ebp
  unsigned int v10; // r14d
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // eax
  int v21; // eax
  int v22; // eax
  int v23; // eax
  __int64 v24; // rcx

  if ( *a3 >= 0 || *a2 )
  {
    KeWaitForSingleObject(&Mutex, Executive, 0, 0, 0LL);
    if ( byte_1C01ED6C0 )
    {
      *a3 = 0;
LABEL_23:
      KeReleaseMutex(&Mutex, 0);
      return;
    }
    switch ( *a2 )
    {
      case 0u:
        v19 = a2[1];
        dword_1C01E9F68 = v19 + 1;
        v20 = FlProcessorAddHandler(v19, 0LL);
        *a3 = v20;
        if ( v20 >= 0 )
        {
          v21 = NlProcessorAddRemoveHandler(a2[1], *a2);
          *a3 = v21;
          if ( v21 >= 0 )
          {
            v22 = InetStackProcessorAddHandler(a2[1], *a2);
            *a3 = v22;
            if ( v22 >= 0 )
            {
              v23 = TcpProcessorAddHandler(a2[1], *a2);
              *a3 = v23;
              if ( v23 >= 0 )
                *a3 = RssProcessorAddHandler(v24, *a2);
            }
          }
        }
        goto LABEL_23;
      case 1u:
        ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
        v8 = dword_1C01E9F68;
        v9 = ActiveProcessorCount;
        if ( dword_1C01E9F68 < ActiveProcessorCount )
        {
          do
          {
            v10 = v8 + 1;
            dword_1C01E9F68 = v8 + 1;
            v11 = FlProcessorAddHandler(v8, 0LL);
            *a3 = v11;
            if ( v11 < 0 )
              break;
            v12 = NlProcessorAddRemoveHandler(v8, 0LL);
            *a3 = v12;
            if ( v12 < 0 )
              break;
            v13 = InetStackProcessorAddHandler(v8, 0LL);
            *a3 = v13;
            if ( v13 < 0 )
              break;
            v14 = TcpProcessorAddHandler(v8, 0LL);
            *a3 = v14;
            if ( v14 < 0 )
              break;
            v16 = RssProcessorAddHandler(v15, 0LL);
            *a3 = v16;
            if ( v16 < 0 )
              break;
            FlProcessorAddHandler(v8, 1LL);
            NlProcessorAddRemoveHandler(v8, 1LL);
            InetStackProcessorAddHandler(v8, 1LL);
            TcpProcessorAddHandler(v8, 1LL);
            RssProcessorAddHandler(v17, 1LL);
            ++v8;
          }
          while ( v10 < v9 );
        }
        v6 = *a2;
        v5 = a2[1];
        break;
      case 2u:
        v5 = a2[1];
        v6 = 2LL;
        dword_1C01E9F68 = a2[1];
        break;
      default:
        goto LABEL_23;
    }
    FlProcessorAddHandler(v5, v6);
    NlProcessorAddRemoveHandler(a2[1], *a2);
    InetStackProcessorAddHandler(a2[1], *a2);
    TcpProcessorAddHandler(a2[1], *a2);
    RssProcessorAddHandler(v18, *a2);
    goto LABEL_23;
  }
}
