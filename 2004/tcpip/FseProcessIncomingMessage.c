/*
 * XREFs of FseProcessIncomingMessage @ 0x1C01B7DA8
 * Callers:
 *     FseProcessIncomingMessages @ 0x1C01B7EEC (FseProcessIncomingMessages.c)
 * Callees:
 *     FseMidlObjectDecode @ 0x1C01B5AC0 (FseMidlObjectDecode.c)
 *     SendInvalidVersionResponse @ 0x1C01B9228 (SendInvalidVersionResponse.c)
 *     WPP_SF__guid_Di @ 0x1C01B9418 (WPP_SF__guid_Di.c)
 *     WPP_SF__guid_dDi @ 0x1C01B94E4 (WPP_SF__guid_dDi.c)
 *     FseProcessDecodedMessage @ 0x1C01C1ED4 (FseProcessDecodedMessage.c)
 *     MIDL_user_free @ 0x1C0250A50 (MIDL_user_free.c)
 */

__int64 __fastcall FseProcessIncomingMessage(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebp
  char v6; // r15
  __int64 (__fastcall *v7)(__int64, __int64); // rcx
  bool v8; // si
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  void *v12; // rbp
  unsigned int v13; // r14d
  int v14; // r8d
  void *v16; // [rsp+70h] [rbp+8h] BYREF

  v3 = a3 - 32;
  v6 = *(_BYTE *)(*(_QWORD *)(a1 + 104) + 40LL);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF__guid_dDi(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      a2,
      a3,
      a1 + 24,
      a3 - 32,
      *(_DWORD *)(a2 + 4),
      *(_QWORD *)(a2 + 8));
  v7 = PORT_TRACKER_MESSAGE0_MARSHAL_Decode;
  v16 = 0LL;
  v8 = 1;
  if ( *(_DWORD *)(a2 + 4) != 1 )
    v7 = 0LL;
  v9 = FseMidlObjectDecode((void (__fastcall *)(__int64, _QWORD *))v7, (void *)(a2 + 32), v3, &v16);
  v12 = 0LL;
  v13 = v9;
  if ( v9 >= 0 )
  {
    v12 = v16;
    v14 = *(_DWORD *)(a2 + 4);
    if ( v6 )
    {
      v8 = v14 != 1;
    }
    else if ( v14 == 1 )
    {
LABEL_16:
      v13 = FseProcessDecodedMessage(a1, a2, v16);
      goto LABEL_17;
    }
    if ( v8 )
    {
      SendInvalidVersionResponse(a1, *(_QWORD *)(a2 + 8));
      goto LABEL_17;
    }
    goto LABEL_16;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
    WPP_SF__guid_Di(*((_QWORD *)WPP_GLOBAL_Control + 3), v10, v11, a1 + 24, *(_DWORD *)(a2 + 4), *(_QWORD *)(a2 + 8));
LABEL_17:
  if ( v12 )
    MIDL_user_free(v12);
  return v13;
}
