/*
 * XREFs of EEL_DplStateChange_WriteEvent @ 0x1C0291708
 * Callers:
 *     EEL_EtwEventHandler @ 0x1C0179520 (EEL_EtwEventHandler.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002A90C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_wchar_t @ 0x1C002D9F8 (_tlgCreate1Sz_wchar_t.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     EEL_LogInternalError @ 0x1C02917D4 (EEL_LogInternalError.c)
 */

NTSTATUS __fastcall EEL_DplStateChange_WriteEvent(int a1)
{
  NTSTATUS result; // eax
  const wchar_t *v2; // rdx
  int v3; // r10d
  int v4; // [rsp+30h] [rbp-29h] BYREF
  int v5; // [rsp+34h] [rbp-25h] BYREF
  _BYTE v6[32]; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v7[16]; // [rsp+60h] [rbp+7h] BYREF
  _BYTE v8[16]; // [rsp+70h] [rbp+17h] BYREF
  int *v9; // [rsp+80h] [rbp+27h]
  __int64 v10; // [rsp+88h] [rbp+2Fh]
  int *v11; // [rsp+90h] [rbp+37h]
  __int64 v12; // [rsp+98h] [rbp+3Fh]

  if ( a1 == 1 )
  {
    v2 = L"Locked";
  }
  else
  {
    if ( a1 )
      return EEL_LogInternalError();
    v2 = L"Unlocked";
  }
  if ( (unsigned int)dword_1C00950B0 > 5 )
  {
    tlgCreate1Sz_wchar_t((__int64)v7, (const WCHAR *)v2);
    tlgCreate1Sz_wchar_t((__int64)v8, 0LL);
    v4 = v3;
    v9 = &v4;
    v10 = 4LL;
    v11 = &v5;
    v5 = v3;
    v12 = 4LL;
    return tlgWriteTransfer_EtwWriteTransfer(
             (__int64)&dword_1C00950B0,
             (unsigned __int8 *)dword_1C00700E6,
             0LL,
             0LL,
             6u,
             (PEVENT_DATA_DESCRIPTOR)v6);
  }
  return result;
}
