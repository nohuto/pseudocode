/*
 * XREFs of ?GetEAPAuthName@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x1800F311C
 * Callers:
 *     ?_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800EDFD0 (-_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B7F3C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     WpFreeProfile @ 0x18023F6CC (WpFreeProfile.c)
 *     WpParseProfileXml @ 0x18023F938 (WpParseProfileXml.c)
 */

__int64 __fastcall GetEAPAuthName(GUID *pInterfaceGuid, unsigned __int16 **a2)
{
  char v4; // r15
  signed int v5; // eax
  signed int v6; // ebx
  signed int v7; // eax
  signed int Profile; // eax
  int v9; // eax
  void *v10; // r14
  __int64 v11; // rax
  __int64 v12; // rsi
  signed int Methods; // eax
  unsigned __int64 v14; // rcx
  EAP_METHOD_INFO *pEapMethods; // rdi
  unsigned __int64 v16; // r9
  const unsigned __int16 *pwszFriendlyName; // r8
  PDWORD pdwDataSize; // [rsp+20h] [rbp-50h]
  DWORD pdwGrantedAccess; // [rsp+40h] [rbp-30h] BYREF
  DWORD pdwFlags; // [rsp+44h] [rbp-2Ch] BYREF
  LPWSTR pstrProfileXml; // [rsp+48h] [rbp-28h] BYREF
  PVOID pMemory; // [rsp+50h] [rbp-20h] BYREF
  HANDLE phClientHandle; // [rsp+58h] [rbp-18h] BYREF
  EAP_METHOD_INFO_ARRAY pEapMethodInfoArray; // [rsp+60h] [rbp-10h] BYREF
  EAP_ERROR *ppEapError; // [rsp+B8h] [rbp+48h] BYREF
  DWORD pdwNegotiatedVersion; // [rsp+C0h] [rbp+50h] BYREF
  DWORD v28; // [rsp+C8h] [rbp+58h] BYREF

  *a2 = 0LL;
  v4 = 0;
  v5 = WlanOpenHandle(2u, 0LL, &pdwNegotiatedVersion, &phClientHandle);
  v6 = v5;
  if ( v5 > 0 )
    v6 = (unsigned __int16)v5 | 0x80070000;
  if ( v6 >= 0 )
  {
    v7 = WlanQueryInterface(
           phClientHandle,
           pInterfaceGuid,
           wlan_intf_opcode_current_connection,
           0LL,
           &v28,
           &pMemory,
           0LL);
    v6 = v7;
    if ( v7 > 0 )
      v6 = (unsigned __int16)v7 | 0x80070000;
    if ( v6 >= 0 )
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
      v6 = Profile;
      if ( Profile > 0 )
        v6 = (unsigned __int16)Profile | 0x80070000;
      if ( v6 >= 0 )
      {
        *(_QWORD *)&pEapMethodInfoArray.dwNumberOfMethods = 0LL;
        LODWORD(ppEapError) = 0;
        v9 = WpParseProfileXml((unsigned __int16 *)pstrProfileXml);
        if ( v9 )
        {
          if ( v9 > 0 )
            v6 = (unsigned __int16)v9 | 0x80070000;
          else
            v6 = v9;
        }
        else
        {
          v10 = *(void **)&pEapMethodInfoArray.dwNumberOfMethods;
          ppEapError = 0LL;
          v11 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)&pEapMethodInfoArray.dwNumberOfMethods + 552LL) + 32LL)
                          + 416LL);
          if ( *(_DWORD *)(v11 + 32) )
          {
            v12 = *(_QWORD *)(v11 + 48) + *(unsigned int *)(*(_QWORD *)(v11 + 48) + 64LL);
            Methods = EapHostPeerGetMethods(&pEapMethodInfoArray, &ppEapError);
            if ( Methods )
            {
              if ( Methods > 0 )
                v6 = (unsigned __int16)Methods | 0x80070000;
              else
                v6 = Methods;
            }
            else
            {
              v14 = 0LL;
              pEapMethods = pEapMethodInfoArray.pEapMethods;
              if ( pEapMethodInfoArray.dwNumberOfMethods )
              {
                while ( pEapMethodInfoArray.pEapMethods[(unsigned int)v14].eaptype.eapType.type != *(_BYTE *)(v12 + 4)
                     || pEapMethodInfoArray.pEapMethods[(unsigned int)v14].eaptype.eapType.dwVendorId != *(_DWORD *)(v12 + 8)
                     || pEapMethodInfoArray.pEapMethods[(unsigned int)v14].eaptype.dwAuthorId != *(_DWORD *)(v12 + 16) )
                {
                  v14 = (unsigned int)(v14 + 1);
                  if ( (unsigned int)v14 >= pEapMethodInfoArray.dwNumberOfMethods )
                    goto LABEL_22;
                }
                v16 = -1LL;
                pwszFriendlyName = (const unsigned __int16 *)pEapMethodInfoArray.pEapMethods[(unsigned int)v14].pwszFriendlyName;
                do
                  ++v16;
                while ( pwszFriendlyName[v16] );
                _AllocStringWorker<CTCoAllocPolicy>(
                  v14,
                  6LL * (unsigned int)v14,
                  pwszFriendlyName,
                  v16,
                  (__int64)pdwDataSize,
                  a2);
                v4 = 1;
              }
LABEL_22:
              if ( pEapMethods )
                EapHostPeerFreeMemory(&pEapMethods->eaptype.eapType.type);
              if ( !v4 )
                v6 = -2147024894;
            }
            if ( ppEapError )
              EapHostPeerFreeErrorMemory(ppEapError);
          }
          else
          {
            v6 = -2147024809;
          }
          WpFreeProfile(v10);
        }
        WlanFreeMemory(pstrProfileXml);
      }
      WlanFreeMemory(pMemory);
    }
    WlanCloseHandle(phClientHandle, 0LL);
  }
  return (unsigned int)v6;
}
