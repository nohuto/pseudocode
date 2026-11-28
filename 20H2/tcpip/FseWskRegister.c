/*
 * XREFs of FseWskRegister @ 0x1C01B86A8
 * Callers:
 *     PtSocketClientInitialize @ 0x1C01B4F30 (PtSocketClientInitialize.c)
 * Callees:
 *     WPP_SF_ @ 0x1C00F02AC (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C00F02D8 (WPP_SF_d.c)
 */

__int64 __fastcall FseWskRegister(struct _WSK_CLIENT_NPI *a1)
{
  struct _WSK_REGISTRATION *v1; // rdi
  NTSTATUS v2; // ebx

  v1 = (struct _WSK_REGISTRATION *)gPtClientGlobals;
  a1->ClientContext = 0LL;
  a1->Dispatch = (const WSK_CLIENT_DISPATCH *)&gWskClientDispatch;
  v2 = WskRegister(a1, v1);
  if ( v2 >= 0 )
  {
    g_WskRegistered = 1;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_b111b6380e68359cdc5b530e98d92d0b_Traceguids);
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_b111b6380e68359cdc5b530e98d92d0b_Traceguids, v2);
  }
  if ( v2 < 0 && g_WskRegistered )
    WskDeregister(v1);
  return (unsigned int)v2;
}
