/*
 * XREFs of ?FreeEapMethodInfoArray@details@wil@@YAXPEAU_EAP_METHOD_INFO_ARRAY@@@Z @ 0x1800AD408
 * Callers:
 *     ?GetEAPAuthName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800ACCF0 (-GetEAPAuthName@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 *     ??1?$unique_struct@U_EAP_METHOD_INFO_ARRAY@@P6AXPEAU1@@Z$1?FreeEapMethodInfoArray@details@wil@@YAX0@Z$$T$0A@@wil@@QEAA@XZ @ 0x1800AD278 (--1-$unique_struct@U_EAP_METHOD_INFO_ARRAY@@P6AXPEAU1@@Z$1-FreeEapMethodInfoArray@details@wil@@Y.c)
 * Callees:
 *     ?FreeEapMethodInfo@details@wil@@YAXPEAU_EAP_METHOD_INFO@@@Z @ 0x1800AD3A4 (-FreeEapMethodInfo@details@wil@@YAXPEAU_EAP_METHOD_INFO@@@Z.c)
 */

void __fastcall wil::details::FreeEapMethodInfoArray(wil::details *this, struct _EAP_METHOD_INFO *a2)
{
  BYTE *v2; // rsi
  __int64 v3; // rbp
  BYTE *v4; // rbx
  BYTE *v5; // rcx
  __int64 v6; // rdi
  BYTE *v7; // rcx
  BYTE *v8; // rcx
  wil::details *v9; // rcx

  v2 = (BYTE *)*((_QWORD *)this + 1);
  if ( v2 && *(_DWORD *)this )
  {
    v3 = *(unsigned int *)this;
    v4 = v2 + 24;
    do
    {
      v5 = (BYTE *)*((_QWORD *)v4 - 1);
      if ( v5 )
        EapHostPeerFreeMemory(v5);
      if ( *(_QWORD *)v4 )
        EapHostPeerFreeMemory(*(BYTE **)v4);
      v6 = *((_QWORD *)v4 + 2);
      if ( v6 )
      {
        v7 = *(BYTE **)(v6 + 16);
        if ( v7 )
          EapHostPeerFreeMemory(v7);
        v8 = *(BYTE **)(v6 + 24);
        if ( v8 )
          EapHostPeerFreeMemory(v8);
        v9 = *(wil::details **)(v6 + 40);
        if ( v9 )
          wil::details::FreeEapMethodInfo(v9, a2);
        EapHostPeerFreeMemory((BYTE *)v6);
      }
      v4 += 48;
      --v3;
    }
    while ( v3 );
  }
  EapHostPeerFreeMemory(v2);
}
