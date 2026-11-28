/*
 * XREFs of BasepSetProcessBackground @ 0x180079620
 * Callers:
 *     SetPriorityClass @ 0x1800797C0 (SetPriorityClass.c)
 * Callees:
 *     BasepSetProcessPriorities @ 0x18007993C (BasepSetProcessPriorities.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 *     memset_0 @ 0x180091CFF (memset_0.c)
 */

__int64 __fastcall BasepSetProcessBackground(char *a1)
{
  NTSTATUS InformationProcess; // edi
  __int64 v3; // rax
  int v5; // [rsp+30h] [rbp-88h] BYREF
  char v6; // [rsp+35h] [rbp-83h]
  int v7; // [rsp+38h] [rbp-80h]
  int v8; // [rsp+3Ch] [rbp-7Ch]
  __int64 v9; // [rsp+50h] [rbp-68h]
  __int64 v10; // [rsp+58h] [rbp-60h]
  int v11; // [rsp+90h] [rbp-28h]

  memset_0(&v5, 0, 0x68uLL);
  memset_0(a1, 0, 0x68uLL);
  InformationProcess = NtQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessPriorityClass, a1 + 4, 2u, 0LL);
  if ( InformationProcess >= 0 )
  {
    *(_DWORD *)a1 |= 1u;
    InformationProcess = NtQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessPagePriority, a1 + 8, 4u, 0LL);
    if ( InformationProcess >= 0 )
    {
      *(_DWORD *)a1 |= 2u;
      InformationProcess = NtQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessIoPriority, a1 + 12, 4u, 0LL);
      if ( InformationProcess >= 0 )
      {
        *(_DWORD *)a1 |= 4u;
        InformationProcess = NtQueryInformationProcess(
                               (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                               ProcessQuotaLimits,
                               a1 + 16,
                               0x58u,
                               0LL);
        if ( InformationProcess >= 0 )
        {
          v3 = *((_QWORD *)a1 + 4);
          *(_DWORD *)a1 |= 8u;
          v8 = 0;
          v5 |= 0xFu;
          v9 = v3;
          v6 = 1;
          v7 = 1;
          v10 = 0x2000000LL;
          v11 = 4;
          InformationProcess = BasepSetProcessPriorities(&v5, 0LL);
          if ( InformationProcess >= 0 )
          {
            a1 = 0LL;
            InformationProcess = 0;
          }
        }
      }
    }
  }
  if ( a1 )
  {
    if ( (v5 & 0xF) != 0 )
      BasepSetProcessPriorities(a1, 1LL);
    memset_0(a1, 0, 0x68uLL);
  }
  return (unsigned int)InformationProcess;
}
