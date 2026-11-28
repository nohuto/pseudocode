/*
 * XREFs of sub_14006C91C @ 0x14006C91C
 * Callers:
 *     sub_1400321B4 @ 0x1400321B4 (sub_1400321B4.c)
 *     sub_1400622F0 @ 0x1400622F0 (sub_1400622F0.c)
 *     sub_14006BA18 @ 0x14006BA18 (sub_14006BA18.c)
 * Callees:
 *     sub_140033404 @ 0x140033404 (sub_140033404.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     memcpy @ 0x140039602 (memcpy.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_14006C91C(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  NTSTATUS v6; // ebx
  _QWORD *v7; // rax
  unsigned __int16 v8; // dx
  int v9; // r9d
  _QWORD *v10; // rdi
  __int64 v11; // rax
  SIZE_T v12; // r14
  void *v13; // rax
  ULONG ReturnBufferLength; // [rsp+40h] [rbp-29h] BYREF
  ULONG AuthenticationPackage; // [rsp+44h] [rbp-25h] BYREF
  NTSTATUS ProtocolStatus; // [rsp+48h] [rbp-21h] BYREF
  HANDLE LsaHandle; // [rsp+50h] [rbp-19h] BYREF
  PVOID Buffer; // [rsp+58h] [rbp-11h] BYREF
  _STRING DestinationString; // [rsp+60h] [rbp-9h] BYREF
  _DWORD ProtocolSubmitBuffer[4]; // [rsp+70h] [rbp+7h] BYREF

  *a3 = 0LL;
  *a2 = 0LL;
  LsaHandle = 0LL;
  AuthenticationPackage = 0;
  Buffer = 0LL;
  ReturnBufferLength = 0;
  ProtocolStatus = 0;
  v6 = LsaConnectUntrusted(&LsaHandle);
  if ( v6 >= 0 )
  {
    RtlInitString(&DestinationString, "CloudAP");
    v6 = LsaLookupAuthenticationPackage(LsaHandle, &DestinationString, &AuthenticationPackage);
    if ( v6 >= 0 )
    {
      ProtocolSubmitBuffer[1] = *(_DWORD *)(a1 + 128);
      ProtocolSubmitBuffer[2] = *(_DWORD *)(a1 + 132);
      ProtocolSubmitBuffer[0] = 11;
      v6 = LsaCallAuthenticationPackage(
             LsaHandle,
             AuthenticationPackage,
             ProtocolSubmitBuffer,
             0xCu,
             &Buffer,
             &ReturnBufferLength,
             &ProtocolStatus);
      if ( v6 >= 0 )
      {
        v6 = ProtocolStatus;
        if ( ProtocolStatus >= 0 )
        {
          if ( ReturnBufferLength >= 0xA )
          {
            v10 = Buffer;
            if ( !*((_WORD *)Buffer + 4) )
            {
              v6 = -1073741811;
              v7 = off_1400A5178;
              if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
                && *((_BYTE *)off_1400A5178 + 25) >= 2u )
              {
                v8 = 175;
                v9 = -1073741811;
                goto LABEL_7;
              }
              goto LABEL_47;
            }
            v11 = -1LL;
            do
              ++v11;
            while ( *((_WORD *)Buffer + v11 + 4) );
            v12 = (unsigned int)(2 * v11 + 2);
            if ( v12 <= (unsigned __int64)ReturnBufferLength - 8 )
            {
              v13 = sub_140033404(v12);
              *a3 = v13;
              if ( v13 )
              {
                memcpy(v13, v10 + 1, v12);
                *a2 = *v10;
              }
              else
              {
                v6 = -1073741801;
                v7 = off_1400A5178;
                if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                  && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
                  && *((_BYTE *)off_1400A5178 + 25) >= 2u )
                {
                  v8 = 177;
                  v9 = -1073741801;
                  goto LABEL_7;
                }
              }
              goto LABEL_47;
            }
            v6 = -1073739509;
            v7 = off_1400A5178;
            if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
              || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
              || *((_BYTE *)off_1400A5178 + 25) < 2u )
            {
              goto LABEL_47;
            }
            v8 = 176;
          }
          else
          {
            v6 = -1073739509;
            v7 = off_1400A5178;
            if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
              || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
              || *((_BYTE *)off_1400A5178 + 25) < 2u )
            {
              goto LABEL_47;
            }
            v8 = 174;
          }
          v9 = -1073739509;
          goto LABEL_7;
        }
        v7 = off_1400A5178;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          v8 = 173;
          goto LABEL_6;
        }
      }
      else
      {
        v7 = off_1400A5178;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          v8 = 172;
          goto LABEL_6;
        }
      }
    }
    else
    {
      v7 = off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        v8 = 171;
        goto LABEL_6;
      }
    }
  }
  else
  {
    v7 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      v8 = 170;
LABEL_6:
      v9 = v6;
LABEL_7:
      sub_140055C28(v7[2], v8, (__int64)&unk_14008B1C8, v9);
    }
  }
LABEL_47:
  if ( LsaHandle )
    LsaDeregisterLogonProcess(LsaHandle);
  if ( Buffer )
    LsaFreeReturnBuffer(Buffer);
  return (unsigned int)v6;
}
