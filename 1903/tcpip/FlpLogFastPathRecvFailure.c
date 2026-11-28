/*
 * XREFs of FlpLogFastPathRecvFailure @ 0x1C01C5174
 * Callers:
 *     FlpValidateNetBufferListChain @ 0x1C0042160 (FlpValidateNetBufferListChain.c)
 * Callees:
 *     McTemplateK0pqqqqqbr5qbr7qqq @ 0x1C018263C (McTemplateK0pqqqqqbr5qbr7qqq.c)
 */

char __fastcall FlpLogFastPathRecvFailure(__int64 a1, int a2, __int64 a3, int a4, _DWORD *a5, unsigned int *a6, int a7)
{
  char result; // al
  int v9; // edx
  int v10; // [rsp+28h] [rbp-60h]
  int v11; // [rsp+30h] [rbp-58h]
  int v12; // [rsp+38h] [rbp-50h]
  int v13; // [rsp+40h] [rbp-48h]
  _DWORD *v14; // [rsp+48h] [rbp-40h]
  int v15; // [rsp+50h] [rbp-38h]
  unsigned int *v16; // [rsp+58h] [rbp-30h]
  int v17; // [rsp+60h] [rbp-28h]
  int v18; // [rsp+68h] [rbp-20h]
  int v19; // [rsp+70h] [rbp-18h]

  if ( (_WORD)a3 == 2 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      result = byte_1C020AC92;
      if ( byte_1C020AC92 < 0 )
      {
        if ( a6 )
          a3 = *a6;
        else
          a3 = 0LL;
        if ( a5 )
          v9 = *a5;
        else
          v9 = 0;
        v19 = 4;
        v18 = a2;
        v17 = a7;
        v16 = 0LL;
        v15 = 0;
        v14 = 0LL;
        v13 = 0;
        v12 = a3;
        v11 = v9;
        v10 = 2;
        return McTemplateK0pqqqqqbr5qbr7qqq(
                 (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
                 &TCPIP_RECEIVE_SLOW_PATH,
                 a3,
                 a1,
                 a4,
                 v10,
                 v11,
                 v12,
                 v13,
                 v14,
                 v15,
                 v16,
                 v17,
                 v18,
                 v19);
      }
    }
  }
  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
  {
    result = byte_1C020AC92;
    if ( byte_1C020AC92 < 0 )
    {
      v19 = 6;
      v18 = a2;
      a3 = (unsigned __int16)a3;
      v17 = a7;
      v16 = a6;
      v15 = a6 != 0LL ? 0x10 : 0;
      v14 = a5;
      v13 = a5 != 0LL ? 0x10 : 0;
      v12 = 0;
      v11 = 0;
      v10 = (unsigned __int16)a3;
      return McTemplateK0pqqqqqbr5qbr7qqq(
               (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
               &TCPIP_RECEIVE_SLOW_PATH,
               a3,
               a1,
               a4,
               v10,
               v11,
               v12,
               v13,
               v14,
               v15,
               v16,
               v17,
               v18,
               v19);
    }
  }
  return result;
}
