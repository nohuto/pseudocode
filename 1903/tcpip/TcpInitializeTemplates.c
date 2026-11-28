/*
 * XREFs of TcpInitializeTemplates @ 0x1C00CA4EC
 * Callers:
 *     TcpInitializeNsiObject @ 0x1C00CA014 (TcpInitializeNsiObject.c)
 *     TcpSetAllTemplateParameters @ 0x1C0135D30 (TcpSetAllTemplateParameters.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     TcpUpdateTemplateParameters @ 0x1C013629C (TcpUpdateTemplateParameters.c)
 *     TcpValidateTemplateParameters @ 0x1C01364B4 (TcpValidateTemplateParameters.c)
 */

__int64 __fastcall TcpInitializeTemplates(char a1)
{
  int v1; // ebx
  unsigned __int64 v3; // rdi
  __int64 result; // rax
  int v5; // [rsp+60h] [rbp-38h] BYREF
  __int64 v6; // [rsp+68h] [rbp-30h] BYREF
  __int64 v7; // [rsp+70h] [rbp-28h]
  int v8; // [rsp+78h] [rbp-20h]

  v1 = 0;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0;
  v3 = 0LL;
  do
  {
    result = *(unsigned int *)((char *)&unk_1C0205890 + v3);
    *(_OWORD *)&TcpTemplates[v3 / 2] = *(_OWORD *)((char *)&TcpTemplateDefaultValues + v3);
    *(_DWORD *)&byte_1C020AAF0[v3] = result;
    if ( a1 )
    {
      v6 = -1LL;
      v7 = -1LL;
      v8 = -1;
      v5 = v1;
      result = NsiGetAllParameters(0LL, qword_1C020A708, 26LL, &v5, 4, &v6, 20, 0LL, 0, 0LL, 0);
      if ( (int)result >= 0 )
      {
        result = TcpValidateTemplateParameters(&v6);
        if ( (int)result >= 0 )
          result = TcpUpdateTemplateParameters((unsigned int)v1, &v6);
      }
    }
    ++v1;
    v3 += 20LL;
  }
  while ( v1 < 5 );
  return result;
}
