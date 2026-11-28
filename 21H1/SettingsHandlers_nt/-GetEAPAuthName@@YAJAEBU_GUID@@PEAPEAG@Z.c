/*
 * XREFs of ?GetEAPAuthName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800AB820
 * Callers:
 *     ?_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A5824 (-_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x180062448 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ?FreeEapMethodInfoArray@details@wil@@YAXPEAU_EAP_METHOD_INFO_ARRAY@@@Z @ 0x1800ABF38 (-FreeEapMethodInfoArray@details@wil@@YAXPEAU_EAP_METHOD_INFO_ARRAY@@@Z.c)
 *     WpFreeProfile @ 0x180201948 (WpFreeProfile.c)
 *     WpParseProfileXml @ 0x180201988 (WpParseProfileXml.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetEAPAuthName(GUID *pInterfaceGuid, unsigned __int16 **a2)
{
  signed int v4; // eax
  signed int v5; // ebx
  signed int v6; // eax
  signed int Profile; // eax
  int v8; // eax
  void *v9; // r14
  __int64 v10; // rax
  __int64 v11; // rsi
  signed int Methods; // edi
  EAP_ERROR *v13; // rcx
  int v14; // edx
  struct _EAP_METHOD_INFO_ARRAY *v15; // rdx
  EAP_ERROR *v16; // rcx
  EAP_ERROR *pEapError; // [rsp+48h] [rbp-39h] BYREF
  LPWSTR pstrProfileXml; // [rsp+50h] [rbp-31h] BYREF
  PVOID pMemory; // [rsp+58h] [rbp-29h] BYREF
  HANDLE phClientHandle; // [rsp+60h] [rbp-21h] BYREF
  void *lpMem; // [rsp+68h] [rbp-19h]
  EAP_METHOD_INFO_ARRAY pEapMethodInfoArray; // [rsp+70h] [rbp-11h] BYREF
  EAP_ERROR **p_pEapError; // [rsp+80h] [rbp-1h]
  EAP_ERROR *ppEapError; // [rsp+88h] [rbp+7h] BYREF
  char v26; // [rsp+90h] [rbp+Fh]
  DWORD pdwFlags; // [rsp+98h] [rbp+17h] BYREF
  __int64 v28; // [rsp+A0h] [rbp+1Fh]
  DWORD pdwNegotiatedVersion; // [rsp+F0h] [rbp+6Fh] BYREF
  DWORD pdwDataSize; // [rsp+F8h] [rbp+77h] BYREF
  DWORD pdwGrantedAccess; // [rsp+100h] [rbp+7Fh] BYREF

  v28 = -2LL;
  *a2 = 0LL;
  v4 = WlanOpenHandle(2u, 0LL, &pdwNegotiatedVersion, &phClientHandle);
  v5 = (unsigned __int16)v4 | 0x80070000;
  if ( v4 <= 0 )
    v5 = v4;
  if ( v5 >= 0 )
  {
    v6 = WlanQueryInterface(
           phClientHandle,
           pInterfaceGuid,
           wlan_intf_opcode_current_connection,
           0LL,
           &pdwDataSize,
           &pMemory,
           0LL);
    v5 = (unsigned __int16)v6 | 0x80070000;
    if ( v6 <= 0 )
      v5 = v6;
    if ( v5 >= 0 )
    {
      pstrProfileXml = 0LL;
      *((_WORD *)pMemory + 259) = 0;
      Profile = WlanGetProfile(
                  phClientHandle,
                  pInterfaceGuid,
                  (LPCWSTR)pMemory + 4,
                  0LL,
                  &pstrProfileXml,
                  &pdwFlags,
                  &pdwGrantedAccess);
      v5 = (unsigned __int16)Profile | 0x80070000;
      if ( Profile <= 0 )
        v5 = Profile;
      if ( v5 >= 0 )
      {
        lpMem = 0LL;
        v8 = WpParseProfileXml((unsigned __int16 *)pstrProfileXml);
        if ( v8 )
        {
          v5 = (unsigned __int16)v8 | 0x80070000;
          if ( v8 <= 0 )
            v5 = v8;
        }
        else
        {
          pEapMethodInfoArray = 0LL;
          pEapError = 0LL;
          v9 = lpMem;
          v10 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)lpMem + 69) + 32LL) + 416LL);
          if ( *(_DWORD *)(v10 + 32) )
          {
            v11 = *(_QWORD *)(v10 + 48) + *(unsigned int *)(*(_QWORD *)(v10 + 48) + 64LL);
            p_pEapError = &pEapError;
            ppEapError = 0LL;
            v26 = 1;
            Methods = EapHostPeerGetMethods(&pEapMethodInfoArray, &ppEapError);
            if ( v26 )
            {
              v13 = *p_pEapError;
              *p_pEapError = ppEapError;
              if ( v13 )
                EapHostPeerFreeErrorMemory(v13);
            }
            if ( Methods )
            {
              v5 = (unsigned __int16)Methods | 0x80070000;
              if ( Methods <= 0 )
                v5 = Methods;
            }
            else
            {
              v14 = 0;
              if ( pEapMethodInfoArray.dwNumberOfMethods )
              {
                while ( pEapMethodInfoArray.pEapMethods[v14].eaptype.eapType.type != *(_BYTE *)(v11 + 4)
                     || pEapMethodInfoArray.pEapMethods[v14].eaptype.eapType.dwVendorId != *(_DWORD *)(v11 + 8)
                     || pEapMethodInfoArray.pEapMethods[v14].eaptype.dwAuthorId != *(_DWORD *)(v11 + 16) )
                {
                  if ( ++v14 >= pEapMethodInfoArray.dwNumberOfMethods )
                    goto LABEL_21;
                }
                CoAllocString((IMalloc *)pEapMethodInfoArray.pEapMethods[v14].pwszFriendlyName, a2);
              }
              else
              {
LABEL_21:
                v5 = -2147024894;
              }
            }
          }
          else
          {
            v5 = -2147024809;
          }
          WpFreeProfile(v9);
          v16 = pEapError;
          pEapError = 0LL;
          if ( v16 )
            EapHostPeerFreeErrorMemory(v16);
          wil::details::FreeEapMethodInfoArray((wil::details *)&pEapMethodInfoArray, v15);
        }
        WlanFreeMemory(pstrProfileXml);
      }
      WlanFreeMemory(pMemory);
    }
    WlanCloseHandle(phClientHandle, 0LL);
  }
  return (unsigned int)v5;
}
