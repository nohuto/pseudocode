/*
 * XREFs of TcpInitializeTemplates @ 0x1C00EC914
 * Callers:
 *     TcpInitializeNsiObject @ 0x1C00EC6B8 (TcpInitializeNsiObject.c)
 *     TcpSetAllTemplateParameters @ 0x1C00ED530 (TcpSetAllTemplateParameters.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     TcpUpdateTemplateParameters @ 0x1C00EDBB4 (TcpUpdateTemplateParameters.c)
 *     TcpValidateTemplateParameters @ 0x1C00EDDB0 (TcpValidateTemplateParameters.c)
 */

__int64 __fastcall TcpInitializeTemplates(char a1)
{
  int v1; // ebx
  unsigned __int64 v2; // rdi
  __int64 result; // rax
  _QWORD v5[2]; // [rsp+68h] [rbp-30h] BYREF
  int v6; // [rsp+78h] [rbp-20h]

  v1 = 0;
  v2 = 0LL;
  do
  {
    result = *(unsigned int *)((char *)&unk_1C01E4A80 + v2);
    *(_OWORD *)&TcpTemplates[v2 / 2] = *(_OWORD *)((char *)&TcpTemplateDefaultValues + v2);
    *(_DWORD *)&byte_1C01E9D70[v2] = result;
    if ( a1 )
    {
      v5[0] = -1LL;
      v5[1] = -1LL;
      v6 = -1;
      result = NsiGetAllParameters(0LL, qword_1C01E99A8, 26LL);
      if ( (int)result >= 0 )
      {
        result = TcpValidateTemplateParameters(v5);
        if ( (int)result >= 0 )
          result = TcpUpdateTemplateParameters((unsigned int)v1, v5);
      }
    }
    ++v1;
    v2 += 20LL;
  }
  while ( v1 < 5 );
  return result;
}
