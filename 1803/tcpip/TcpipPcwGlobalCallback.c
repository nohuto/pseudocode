/*
 * XREFs of TcpipPcwGlobalCallback @ 0x1C00E8B80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall TcpipPcwGlobalCallback(int a1, __int64 a2)
{
  unsigned __int64 v2; // rbp
  __int64 v3; // rsi
  unsigned int v5; // edi
  int v6; // ebx
  ULONG ActiveProcessorCount; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rcx
  __int64 v12; // r10
  _QWORD *v13; // rax
  __int64 v14; // r11
  __int64 v15; // rdi
  __int64 v16; // r14
  __int64 v17; // r15
  __int64 v18; // r12
  __int64 v19; // r13
  __int64 v20; // rsi
  __int64 v21; // rcx
  bool v22; // zf
  _QWORD *v23; // rax
  __int64 v24; // r8
  struct _PCW_BUFFER *v25; // rcx
  struct _PCW_DATA v27; // [rsp+70h] [rbp+0h] BYREF

  v2 = (unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL;
  v3 = a2;
  *(_QWORD *)((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) = a2;
  v5 = 0;
  RtlInitUnicodeString((PUNICODE_STRING)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 24), L"default");
  v6 = a1 - 2;
  if ( !v6 )
  {
    *(_QWORD *)v2 = 0LL;
LABEL_10:
    v25 = *(struct _PCW_BUFFER **)(v3 + 24);
    *(_DWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 128;
    return (unsigned int)PcwAddInstance(
                           v25,
                           (PCUNICODE_STRING)(v2 + 24),
                           0,
                           1u,
                           (PPCW_DATA)((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL));
  }
  if ( v6 == 1 )
  {
    memset((void *)(v2 + 64), 0, 0x80uLL);
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    v8 = *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68);
    v9 = *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50);
    v10 = *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48);
    v11 = ActiveProcessorCount;
    if ( ActiveProcessorCount )
    {
      v12 = *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0);
      v13 = (char *)TcpipGlobalCounters + 16;
      v14 = *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98);
      v15 = *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90);
      v16 = *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88);
      v17 = *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80);
      v18 = *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78);
      v19 = *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60);
      v20 = *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58);
      *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v11;
      v21 = *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70);
      do
      {
        *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) += *(v13 - 2);
        v10 += *(v13 - 1);
        *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = v10;
        v9 += *v13;
        *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = v9;
        v20 += v13[1];
        *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) = v20;
        v19 += v13[2];
        *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = v19;
        v8 += v13[3];
        *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) = v8;
        v21 += v13[4];
        *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) = v21;
        v18 += v13[5];
        *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78) = v18;
        v17 += v13[6];
        *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = v17;
        v16 += v13[7];
        *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) = v16;
        v15 += v13[8];
        *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90) = v15;
        v14 += v13[9];
        *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98) = v14;
        v12 += v13[10];
        v13 += 16;
        v22 = (*(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10))-- == 1LL;
        *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0) = v12;
      }
      while ( !v22 );
      v3 = *(_QWORD *)v2;
    }
    else
    {
      v21 = *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70);
    }
    v23 = TcpipGlobalInterlockedCounters;
    *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) = *((_QWORD *)TcpipGlobalInterlockedCounters + 5)
                                                                         + v8;
    *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) = v23[6] + v21;
    *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = v23[1] + v10;
    v24 = v23[2] + v9;
    *(_QWORD *)v2 = v2 + 64;
    *(_QWORD *)(((unsigned __int64)&v27 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = v24;
    goto LABEL_10;
  }
  return v5;
}
