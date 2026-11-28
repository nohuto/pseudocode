/*
 * XREFs of WfpAleDispatchIo @ 0x1C00DDF6C
 * Callers:
 *     WfpAleDispatchControl @ 0x1C00DDEF0 (WfpAleDispatchControl.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     WfpAleReleaseTokenInformationById @ 0x1C0169B14 (WfpAleReleaseTokenInformationById.c)
 *     WfpAleProcessEndpointEnumIoctl @ 0x1C016AB50 (WfpAleProcessEndpointEnumIoctl.c)
 *     WfpAleProcessEndpointPropertiesQuery @ 0x1C016AC44 (WfpAleProcessEndpointPropertiesQuery.c)
 *     WfpAleProcessExplicitCredentialQuery @ 0x1C016ACE4 (WfpAleProcessExplicitCredentialQuery.c)
 *     WfpAleProcessTokenReference @ 0x1C016AD84 (WfpAleProcessTokenReference.c)
 *     WfpAleQueryTokenById @ 0x1C016B0B0 (WfpAleQueryTokenById.c)
 */

__int64 __fastcall WfpAleDispatchIo(int a1, __int64 a2, _QWORD *a3, _DWORD *a4, void *a5, _DWORD *a6)
{
  __int64 v8; // rcx
  int v9; // r8d
  int v10; // ecx
  __int64 v11; // rbx
  int v13; // r8d
  const char *v14; // rdx
  __int64 v15; // rax
  PVOID v16; // rax
  __int64 TokenById; // rax

  v8 = (unsigned int)(a1 - 1196040);
  if ( (_DWORD)v8 )
  {
    v9 = 16;
    v8 = (unsigned int)(v8 - 16);
    if ( (_DWORD)v8 )
    {
      v8 = (unsigned int)(v8 - 6);
      if ( (_DWORD)v8 )
      {
        v8 = (unsigned int)(v8 - 2);
        if ( !(_DWORD)v8 )
        {
          if ( a3 && a4 )
          {
            if ( *a4 >= 4u )
            {
              gWfpPacketQueue = *(_DWORD *)a3;
              v10 = gWfpPacketQueue;
              *a6 = 0;
              if ( v10 )
                v9 = (v10 & 4) != 0 ? 16 : 128;
              gMaxInboundSeqRanges = v9;
              return 0LL;
            }
            goto LABEL_28;
          }
          goto LABEL_21;
        }
        v8 = (unsigned int)(v8 - 16352);
        if ( (_DWORD)v8 )
        {
          v8 = (unsigned int)(v8 - 4);
          if ( (_DWORD)v8 )
          {
            v8 = (unsigned int)(v8 - 12);
            if ( (_DWORD)v8 )
            {
              if ( (_DWORD)v8 != 4 )
              {
                v13 = -1073741637;
                goto LABEL_23;
              }
              if ( a3 && a4 )
              {
                if ( *a4 >= 2u )
                {
                  auditInformation = *(_WORD *)a3;
                  *a6 = 0;
                  return 0LL;
                }
                goto LABEL_28;
              }
            }
            else if ( a3 && a4 && a5 && a6 )
            {
              if ( *a4 >= 8u )
              {
                v8 = 67582LL;
                if ( *a6 >= 0x107FEu )
                {
                  *a6 = 67582;
                  v15 = WfpAleProcessExplicitCredentialQuery(*a3);
                  goto LABEL_25;
                }
              }
              goto LABEL_28;
            }
          }
          else if ( a3 && a4 )
          {
            if ( *a4 >= 8u )
            {
              *a6 = 0;
              WfpAleReleaseTokenInformationById(a3);
              return 0LL;
            }
LABEL_28:
            v13 = -1073741789;
            goto LABEL_23;
          }
        }
        else if ( a3 && a4 )
        {
          if ( *a4 < 0x10u )
            goto LABEL_28;
          if ( a5 && a6 )
          {
            if ( *a6 >= 8u )
            {
              *a6 = 8;
              v15 = WfpAleProcessTokenReference(a3);
              goto LABEL_25;
            }
            goto LABEL_28;
          }
        }
      }
      else if ( a4 && a6 )
      {
        if ( *a6 )
        {
          if ( (*(_BYTE *)(a2 + 10) & 5) != 0 )
            v16 = *(PVOID *)(a2 + 24);
          else
            v16 = MmMapLockedPagesSpecifyCache((PMDL)a2, 0, MmCached, 0LL, 0, 0x40000010u);
          if ( !v16 )
          {
            v13 = -1073741801;
            v14 = "MmGetSystemAddressForMdlSafe";
            goto LABEL_24;
          }
        }
        else
        {
          v16 = a5;
        }
        v11 = WfpAleProcessEndpointEnumIoctl(a3, (unsigned int)*a4, v16, a6);
        if ( !v11 )
          return v11;
        goto LABEL_26;
      }
    }
    else if ( a3 && a4 && a6 )
    {
      if ( *a4 >= 8u )
      {
        v15 = WfpAleProcessEndpointPropertiesQuery(*a3, a5);
        goto LABEL_25;
      }
      goto LABEL_28;
    }
  }
  else if ( a3 && a4 )
  {
    if ( *a4 < 8u )
      goto LABEL_28;
    if ( a5 && a6 )
    {
      if ( *a6 >= 8u )
      {
        *a6 = 8;
        TokenById = WfpAleQueryTokenById(a3, 2LL, 1LL);
        v11 = TokenById;
        if ( TokenById )
          WfpReportError(TokenById, (int)"WfpAleProcessTokenQuery");
        goto LABEL_26;
      }
      goto LABEL_28;
    }
  }
LABEL_21:
  v13 = -1073741811;
LABEL_23:
  v14 = "WfpAleDispatchIo";
LABEL_24:
  v15 = WfpReportSysErrorAsNtStatus(v8, (int)v14, v13);
LABEL_25:
  v11 = v15;
LABEL_26:
  if ( v11 )
    WfpReportError(v11, (int)"WfpAleDispatchIo");
  return v11;
}
