/*
 * XREFs of SendInvalidVersionResponse @ 0x1C01B9228
 * Callers:
 *     FseProcessIncomingMessage @ 0x1C01B7DA8 (FseProcessIncomingMessage.c)
 * Callees:
 *     WPP_SF_d @ 0x1C00EFAC8 (WPP_SF_d.c)
 *     WPP_SF__guid_ @ 0x1C01B5214 (WPP_SF__guid_.c)
 *     FseCreateInvalidVersionMessage @ 0x1C01B55B0 (FseCreateInvalidVersionMessage.c)
 *     FseSendResponseMessage @ 0x1C01B893C (FseSendResponseMessage.c)
 */

int __fastcall SendInvalidVersionResponse(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ecx
  PDEVICE_OBJECT *v6; // rax
  int v7; // r9d
  unsigned int v9; // [rsp+40h] [rbp+8h] BYREF
  void *v10; // [rsp+58h] [rbp+20h] BYREF

  v10 = 0LL;
  v9 = 0;
  v5 = *(_DWORD *)(a1 + 40);
  if ( v5 )
  {
    v7 = FseCreateInvalidVersionMessage(v5, a2, a3, a3, &v10, &v9);
    if ( v7 >= 0 )
    {
      LODWORD(v6) = FseSendResponseMessage(a1, a2, *(_DWORD *)(a1 + 40), 4097, v10, v9);
    }
    else
    {
      v6 = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
        LODWORD(v6) = WPP_SF_d(
                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                        0xDu,
                        (__int64)&WPP_ac8b62d4254a334b4d08bba9079ab535_Traceguids,
                        v7);
    }
  }
  else
  {
    v6 = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
      LODWORD(v6) = WPP_SF__guid_(
                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                      0xCu,
                      (__int64)&WPP_ac8b62d4254a334b4d08bba9079ab535_Traceguids,
                      a1 + 24);
  }
  return (int)v6;
}
