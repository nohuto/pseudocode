/*
 * XREFs of TcpProcessorAddHandler @ 0x1C00F5B40
 * Callers:
 *     TcpipProcessorAddCallback @ 0x1C00EE810 (TcpipProcessorAddCallback.c)
 * Callees:
 *     WPP_SF_d @ 0x1C00EFAC8 (WPP_SF_d.c)
 *     TcpTimerProcessorAddHandler @ 0x1C010C734 (TcpTimerProcessorAddHandler.c)
 *     TcpIsnProcessorAddHandler @ 0x1C010CE5C (TcpIsnProcessorAddHandler.c)
 *     TcpRepartitionState @ 0x1C010DAF0 (TcpRepartitionState.c)
 */

__int64 __fastcall TcpProcessorAddHandler(ULONG a1, unsigned int a2)
{
  int v4; // ebx
  PDEVICE_OBJECT v5; // rcx
  unsigned __int16 v6; // dx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  int v11; // [rsp+40h] [rbp+18h] BYREF
  ULONG v12; // [rsp+44h] [rbp+1Ch]

  v4 = TcpTimerProcessorAddHandler(a1);
  if ( v4 >= 0 )
  {
    v4 = TcpIsnProcessorAddHandler(a1, a2);
    if ( v4 >= 0 )
    {
      if ( a2 == 1 )
      {
        v11 = 0;
        v12 = a1;
        v4 = TcpRepartitionState(&v11, v7, v8, v9);
        if ( v4 < 0 )
        {
          v5 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            v6 = 12;
            goto LABEL_18;
          }
        }
      }
      else
      {
        return 0;
      }
    }
    else
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        v6 = 11;
        goto LABEL_18;
      }
    }
  }
  else
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v6 = 10;
LABEL_18:
      WPP_SF_d(*((_QWORD *)v5 + 3), v6, (__int64)&WPP_9af3e94e88cc3404c46a5e6993f0f4c1_Traceguids, v4);
    }
  }
  return (unsigned int)v4;
}
