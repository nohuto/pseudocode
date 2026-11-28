/*
 * XREFs of ?_ComputeResults@CProgressTimer@@AEAAHPEAUPROGRESS_RESULTS@1@@Z @ 0x1803D3D38
 * Callers:
 *     ?GetMillisecondsRemaining@CProgressTimer@@UEAAJPEA_K@Z @ 0x1803D1730 (-GetMillisecondsRemaining@CProgressTimer@@UEAAJPEA_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_AddMeanData@CProgressTimer@@AEAAX_K@Z @ 0x1803D2F24 (-_AddMeanData@CProgressTimer@@AEAAX_K@Z.c)
 *     McTemplateU0xxx_EtwEventWriteTransfer @ 0x1803D812C (McTemplateU0xxx_EtwEventWriteTransfer.c)
 */

__int64 __fastcall CProgressTimer::_ComputeResults(unsigned __int64 this, unsigned __int64 a2)
{
  __int64 *v2; // rsi
  unsigned __int64 v3; // rdi
  int v4; // r14d
  int v5; // ebp
  __int64 v6; // r15
  __int64 v7; // rbx
  unsigned int v8; // ebx
  __int64 v9; // r9
  unsigned __int64 v10; // r8
  __int64 v11; // rax
  __int64 v13; // [rsp+20h] [rbp-48h]
  LARGE_INTEGER Frequency; // [rsp+30h] [rbp-38h] BYREF

  *(_QWORD *)a2 = 0LL;
  v2 = (__int64 *)a2;
  *(_QWORD *)(a2 + 8) = 0LL;
  v3 = this;
  *(_QWORD *)(a2 + 16) = 0LL;
  v4 = *(_DWORD *)(this + 8056);
  v5 = *(_DWORD *)(this + 8060);
  if ( v4 )
  {
    this = *(int *)(this + 8060);
    do
    {
      --v5;
      v6 = this - 1;
      if ( v5 < 0 )
      {
        v5 = 499;
        v6 = 499LL;
      }
      *v2 += *(_QWORD *)(v3 + 16 * this + 56);
      v7 = *v2;
      v2[1] += *(_QWORD *)(v3 + 16 * (this + 4));
      Frequency.QuadPart = 0LL;
      QueryPerformanceFrequency(&Frequency);
      this = (Frequency.QuadPart + 999) / 1000;
      a2 = (this + v7 - 1) % this;
      if ( (this + v7 - 1) / this > 0x9C40 )
        break;
      this = v6;
      --v4;
    }
    while ( v4 );
  }
  v8 = 1;
  if ( v2[1] )
  {
    CProgressTimer::_AddMeanData((CProgressTimer *)v3, *v2 / (unsigned __int64)v2[1]);
    *(_DWORD *)(v3 + 8056) = 0;
    v11 = *(_QWORD *)(v3 + 8880);
    *(_DWORD *)(v3 + 8060) = 499;
    v2[2] = v11;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      v9 = *(_QWORD *)(v3 + 8880);
      this = v9 * (*(_QWORD *)(v3 + 8928) - *(_QWORD *)(v3 + 8920));
      a2 = *v2 % (unsigned __int64)v2[1];
      LOBYTE(v13) = this;
      v10 = *v2 / (unsigned __int64)v2[1];
      goto LABEL_16;
    }
  }
  else if ( *(_DWORD *)(v3 + 8864) )
  {
    v2[2] = *(_QWORD *)(v3 + 8880);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      v9 = *(_QWORD *)(v3 + 8880);
      v13 = v9 * (*(_QWORD *)(v3 + 8928) - *(_QWORD *)(v3 + 8920));
      goto LABEL_11;
    }
  }
  else
  {
    v8 = 0;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      LOBYTE(v13) = 0;
      LODWORD(v9) = 0;
LABEL_11:
      LODWORD(v10) = 0;
LABEL_16:
      McTemplateU0xxx_EtwEventWriteTransfer(this, a2, v10, v9, v13);
    }
  }
  return v8;
}
