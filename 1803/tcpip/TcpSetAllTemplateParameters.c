/*
 * XREFs of TcpSetAllTemplateParameters @ 0x1C00ED530
 * Callers:
 *     <none>
 * Callees:
 *     TcpInitializeTemplates @ 0x1C00EC914 (TcpInitializeTemplates.c)
 *     TcpUpdateTemplateParameters @ 0x1C00EDBB4 (TcpUpdateTemplateParameters.c)
 *     TcpValidateTemplateParameters @ 0x1C00EDDB0 (TcpValidateTemplateParameters.c)
 */

__int64 __fastcall TcpSetAllTemplateParameters(__int64 a1)
{
  int v1; // edx
  int v2; // ebx
  int v3; // edx
  int v4; // edx
  _DWORD *v5; // rax
  __int64 v6; // r10
  unsigned int v7; // r11d

  v1 = *(_DWORD *)(a1 + 48);
  v2 = 0;
  if ( v1 )
  {
    v3 = v1 - 2;
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( !v4 )
        return (unsigned int)-1073741822;
      if ( v4 == 1 )
      {
        TcpInitializeTemplates(0);
        return (unsigned int)v2;
      }
      return (unsigned int)-1073741811;
    }
  }
  if ( *(_DWORD *)(a1 + 40) < 0x14u || !*(_QWORD *)(a1 + 32) || *(_DWORD *)(a1 + 24) < 4u )
    return (unsigned int)-1073741789;
  v5 = *(_DWORD **)(a1 + 16);
  if ( !v5 || *v5 > 4u )
    return (unsigned int)-1073741811;
  v2 = TcpValidateTemplateParameters(*(_QWORD *)(a1 + 32));
  if ( v2 >= 0 )
    return (unsigned int)TcpUpdateTemplateParameters(v7, v6);
  return (unsigned int)v2;
}
