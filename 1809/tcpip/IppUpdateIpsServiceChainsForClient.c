/*
 * XREFs of IppUpdateIpsServiceChainsForClient @ 0x1C018E968
 * Callers:
 *     IpAttachIpsClient @ 0x1C018AD30 (IpAttachIpsClient.c)
 *     IppDetachIpsClientCompleteWorkerRoutine @ 0x1C018D280 (IppDetachIpsClientCompleteWorkerRoutine.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IppGetNextInterface @ 0x1C0068BB0 (IppGetNextInterface.c)
 *     IppEnableIpsServiceChain @ 0x1C00BDF20 (IppEnableIpsServiceChain.c)
 *     IppDisableIpsServiceChain @ 0x1C00BDF44 (IppDisableIpsServiceChain.c)
 *     IppInsertIpsClientToServiceChain @ 0x1C018DA78 (IppInsertIpsClientToServiceChain.c)
 *     IppRemoveIpsClientFromServiceChain @ 0x1C018E804 (IppRemoveIpsClientFromServiceChain.c)
 *     WPP_SF_DS @ 0x1C018EB60 (WPP_SF_DS_ea_1C018EB60.c)
 *     WPP_SF_SDd @ 0x1C018EDC8 (WPP_SF_SDd_ea_1C018EDC8.c)
 *     WPP_SF_Sd @ 0x1C018EFBC (WPP_SF_Sd_ea_1C018EFBC.c)
 */

__int64 __fastcall IppUpdateIpsServiceChainsForClient(__int64 a1, char a2, int a3)
{
  __int64 v3; // r15
  int inserted; // ebp
  __int64 *i; // rdx
  __int64 *v9; // rsi
  unsigned int v10; // r9d
  __int64 v11; // rcx
  int v12; // r8d
  __int64 v13; // rdx
  _QWORD *NextInterface; // rax
  _DWORD *v15; // rbx
  unsigned int v16; // r14d
  int v17; // r8d
  __int64 v18; // [rsp+60h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 120);
  inserted = 0;
  if ( !v3 )
    return 0LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    WPP_SF_Sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 24, a3, a1 + 28, a2);
  }
  for ( i = 0LL; ; i = &v18 )
  {
    NextInterface = IppGetNextInterface(*(_QWORD *)(a1 + 16), i);
    v15 = NextInterface;
    if ( !NextInterface )
      break;
    v9 = (__int64 *)NextInterface[11];
    v18 = NextInterface[2];
    if ( v9 )
    {
      v10 = *(_DWORD *)(v3 + 4);
      v11 = v3 + 8;
      v12 = 0;
      if ( v10 )
      {
        while ( 1 )
        {
          v13 = v9[3] - *(_QWORD *)v11;
          if ( !v13 )
            v13 = v9[4] - *(_QWORD *)(v11 + 8);
          if ( !v13 )
            break;
          v11 += 20LL;
          if ( ++v12 >= v10 )
            goto LABEL_14;
        }
        v16 = *(_DWORD *)(v11 + 16);
        IppDisableIpsServiceChain((__int64)v9);
        if ( a2 )
          inserted = IppInsertIpsClientToServiceChain((__int64)v15, v9, a1, v16, 0LL);
        else
          IppRemoveIpsClientFromServiceChain((__int64)v15, v9, a1, 0LL);
        IppEnableIpsServiceChain((__int64)v9);
        if ( inserted < 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
          {
            WPP_SF_SDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 25, v17, a1 + 28, v15[2], inserted);
          }
          IppDereferenceInterface(v15);
          return (unsigned int)inserted;
        }
      }
      else
      {
LABEL_14:
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
        {
          WPP_SF_DS(*((_QWORD *)WPP_GLOBAL_Control + 3), 26, v12, *((_DWORD *)NextInterface + 2), a1 + 28);
        }
      }
    }
    IppDereferenceInterface(v15);
  }
  return (unsigned int)inserted;
}
