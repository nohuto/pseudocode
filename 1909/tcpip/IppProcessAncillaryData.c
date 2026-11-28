/*
 * XREFs of IppProcessAncillaryData @ 0x1C0064D2C
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C002D440 (IppSendDatagramsCommon.c)
 *     IppInspectBuildHeaders @ 0x1C0180CD0 (IppInspectBuildHeaders.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 *     McTemplateK0qqq @ 0x1C01713CC (McTemplateK0qqq.c)
 */

__int64 __fastcall IppProcessAncillaryData(char *a1, _QWORD *a2, unsigned __int64 a3, char a4, __int64 a5)
{
  __int64 v5; // rsi
  char *v8; // r8
  int v9; // ebx
  unsigned int v10; // edi
  _QWORD *v11; // r14
  unsigned __int64 v12; // rdx
  _DWORD *v13; // r15
  unsigned __int64 v14; // rcx
  int v15; // eax
  unsigned int v17; // eax
  __int64 *v18; // r8
  int v19; // r9d
  char *v20; // rax
  char *v21; // r14
  unsigned __int16 v22; // ax
  char *v23; // rax
  char v24; // r8
  unsigned int v25; // eax
  char *PoolWithTagPriority; // rax
  char *v27; // r14
  unsigned __int16 v28; // ax
  __int16 v29; // cx
  _WORD v30[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int16 v31[6]; // [rsp+34h] [rbp-Ch] BYREF
  char v33; // [rsp+98h] [rbp+58h]

  v33 = a4;
  v5 = a5;
  v8 = a1;
  v9 = 0;
  if ( (*(_BYTE *)(a5 + 176) & 2) != 0 || a3 < 0x10 )
    return (unsigned int)v9;
  v10 = 3;
  while ( 1 )
  {
    v11 = a2;
    if ( *a2 < 0x10uLL )
      break;
    v12 = *a2 - 16LL;
    v13 = a2 + 2;
    v14 = (v12 + 23) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v14 < 0x10 || a3 < v14 )
    {
      v10 = 2;
      goto LABEL_71;
    }
    a3 -= v14;
    a2 = (_QWORD *)((char *)a2 + ((v12 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + 16);
    v15 = *((_DWORD *)v11 + 2);
    if ( v15 == *((_DWORD *)v8 + 6) )
    {
      switch ( *((_DWORD *)v11 + 3) )
      {
        case 1:
          if ( !*(_QWORD *)(v5 + 72) && v12 )
          {
            v9 = (*((__int64 (__fastcall **)(_DWORD *, unsigned __int64, unsigned __int16 *, _WORD *, __int64 *))v8 + 27))(
                   v13,
                   v12,
                   v31,
                   v30,
                   &a5);
            *(_BYTE *)(v5 + 177) ^= (*(_BYTE *)(v5 + 177) ^ (16 * a5)) & 0x10;
            if ( v9 < 0 )
            {
              v10 = 8;
              goto LABEL_72;
            }
            PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority(
                                            (POOL_TYPE)512,
                                            v30[0],
                                            0x676E7049u,
                                            LowPoolPriority);
            v27 = PoolWithTagPriority;
            if ( !PoolWithTagPriority )
            {
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
LABEL_62:
                McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
              return (unsigned int)-1073741670;
            }
            memmove(PoolWithTagPriority, v13, v30[0]);
            v28 = v31[0];
            v29 = v30[0];
            v8 = a1;
            a4 = v33;
            *(_QWORD *)(v5 + 72) = v27;
            *(_WORD *)(v5 + 48) = v29;
            if ( v28 )
              *(_QWORD *)(v5 + 240) = &v27[v28];
          }
          break;
        case 3:
          if ( *(_DWORD *)(v5 + 40) == 255 )
          {
            if ( v12 < 4 )
            {
LABEL_59:
              v10 = 5;
              goto LABEL_71;
            }
            if ( !a4 )
            {
              v25 = *v13;
              *(_DWORD *)(v5 + 40) = *v13;
              if ( v25 >= 0x100 )
              {
                v10 = 7;
                goto LABEL_71;
              }
            }
          }
          break;
        case 0xE:
          v24 = *(_BYTE *)(v5 + 89);
          if ( (v24 & 8) == 0 )
          {
            if ( v12 < 4 )
              goto LABEL_59;
            *(_BYTE *)(v5 + 88) = *(_BYTE *)(v5 + 88) & 0xFB | (*v13 != 0 ? 4 : 0);
            *(_BYTE *)(v5 + 89) = v24 | 8;
          }
          v8 = a1;
          break;
        default:
          if ( *((_DWORD *)v11 + 3) != 19 )
          {
            switch ( *((_DWORD *)v11 + 3) )
            {
              case 0x15:
                if ( *(_DWORD *)(v5 + 36) == -1 )
                {
                  if ( v12 < 4 )
                    goto LABEL_59;
                  v17 = *v13;
                  *(_DWORD *)(v5 + 36) = *v13;
                  if ( v17 >= 0x100 )
                  {
                    v10 = 6;
                    goto LABEL_71;
                  }
                }
                break;
              case 0x20:
                if ( *(_QWORD *)(v5 + 80) || !v12 )
                  goto LABEL_16;
                v9 = (*((__int64 (__fastcall **)(_DWORD *, unsigned __int64, _WORD *, __int64 *))v8 + 39))(
                       v13,
                       v12,
                       v30,
                       &a5);
                *(_BYTE *)(v5 + 177) ^= (*(_BYTE *)(v5 + 177) ^ (16 * a5)) & 0x10;
                if ( v9 < 0 )
                {
                  v10 = 9;
                  goto LABEL_72;
                }
                v20 = (char *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v30[0], 0x676E7049u, LowPoolPriority);
                v21 = v20;
                if ( !v20 )
                {
                  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
                    goto LABEL_62;
                  return (unsigned int)-1073741670;
                }
                memmove(v20, v13, v30[0]);
                v8 = a1;
                v22 = v30[0];
                *(_QWORD *)(v5 + 80) = v21;
                *(_WORD *)(v5 + 50) = v22;
                if ( a1 == &Ipv4Global )
                {
                  if ( v22 > 3u )
                  {
                    v23 = v21 + 3;
                    goto LABEL_42;
                  }
                }
                else
                {
                  v23 = v21 + 8;
LABEL_42:
                  *(_QWORD *)(v5 + 240) = v23;
                }
LABEL_33:
                a4 = v33;
                goto LABEL_16;
              case 0x32:
                if ( v12 < 4 )
                  goto LABEL_59;
                if ( (int)*v13 >= 3 )
                {
                  v10 = 10;
                  goto LABEL_71;
                }
                v18 = *(__int64 **)(*(_QWORD *)(v5 + 8) + 8LL);
                if ( v18 )
                {
                  v19 = *v13 & 3;
                  do
                  {
                    *((_DWORD *)v18 + 23) = v19 & 0xFFFFFFDF | *((_DWORD *)v18 + 23) & 0xFFFFFFDC | ((v19 & 3) == 0 ? 0x20 : 0);
                    v18 = (__int64 *)*v18;
                  }
                  while ( v18 );
                }
                v8 = a1;
                goto LABEL_33;
              case 0x33:
              case 0x3C:
                break;
              default:
                goto LABEL_71;
            }
          }
          break;
      }
    }
    else if ( v15 != 0xFFFF || (unsigned int)(*((_DWORD *)v11 + 3) - 12299) > 1 )
    {
      v10 = 4;
      goto LABEL_71;
    }
LABEL_16:
    if ( a3 < 0x10 )
      return (unsigned int)v9;
  }
  v10 = 1;
LABEL_71:
  v9 = -1073741811;
LABEL_72:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACBC & 4) != 0 )
    McTemplateK0qqq(
      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_IP_INVALID_ANCILLARY_DATA,
      &MICROSOFT_TCPIP_PROVIDER,
      v10,
      *((_DWORD *)v11 + 2),
      *((_DWORD *)v11 + 3));
  return (unsigned int)v9;
}
