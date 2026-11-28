/*
 * XREFs of sub_140080E28 @ 0x140080E28
 * Callers:
 *     sub_140080E0C @ 0x140080E0C (sub_140080E0C.c)
 * Callees:
 *     sub_14002F1E8 @ 0x14002F1E8 (sub_14002F1E8.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140052F68 @ 0x140052F68 (sub_140052F68.c)
 *     sub_140052FA0 @ 0x140052FA0 (sub_140052FA0.c)
 *     sub_140080D68 @ 0x140080D68 (sub_140080D68.c)
 */

void __fastcall sub_140080E28(unsigned __int64 a1)
{
  int v2; // esi
  int v3; // r12d
  __int64 v4; // rbx
  _QWORD *v5; // rax
  DWORD TickCount; // eax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r8
  DWORD v10; // r13d
  char *v11; // rdx
  int v12; // edi
  CHAR v13; // dl
  unsigned int v14; // r14d
  __int64 v15; // rdi
  CHAR *v16; // r15
  unsigned int v17; // ecx
  char *v18; // rdx
  int v19; // ecx
  unsigned int v20; // [rsp+38h] [rbp-D0h] BYREF
  int v21; // [rsp+3Ch] [rbp-CCh] BYREF
  ULONGLONG RegHandle; // [rsp+40h] [rbp-C8h] BYREF
  int v23; // [rsp+48h] [rbp-C0h] BYREF
  int v24; // [rsp+4Ch] [rbp-BCh] BYREF
  int v25; // [rsp+50h] [rbp-B8h] BYREF
  int v26; // [rsp+54h] [rbp-B4h] BYREF
  int v27; // [rsp+58h] [rbp-B0h] BYREF
  GUID ProviderId; // [rsp+60h] [rbp-A8h] BYREF
  char v29[32]; // [rsp+78h] [rbp-90h] BYREF
  int *v30; // [rsp+98h] [rbp-70h]
  __int64 v31; // [rsp+A0h] [rbp-68h]
  int *v32; // [rsp+A8h] [rbp-60h]
  __int64 v33; // [rsp+B0h] [rbp-58h]
  int *v34; // [rsp+B8h] [rbp-50h]
  __int64 v35; // [rsp+C0h] [rbp-48h]
  unsigned int *v36; // [rsp+C8h] [rbp-40h]
  __int64 v37; // [rsp+D0h] [rbp-38h]
  char v38[16]; // [rsp+D8h] [rbp-30h] BYREF
  int *v39; // [rsp+E8h] [rbp-20h]
  __int64 v40; // [rsp+F0h] [rbp-18h]
  int *v41; // [rsp+F8h] [rbp-10h]
  __int64 v42; // [rsp+100h] [rbp-8h]
  int *v43; // [rsp+108h] [rbp+0h]
  __int64 v44; // [rsp+110h] [rbp+8h]
  ULONGLONG *p_RegHandle; // [rsp+118h] [rbp+10h]
  __int64 v46; // [rsp+120h] [rbp+18h]
  CHAR v47[272]; // [rsp+128h] [rbp+20h] BYREF

  v2 = 0;
  v3 = 0;
  AcquireSRWLockExclusive(&SRWLock);
  v4 = qword_1400AB538;
  if ( !qword_1400AB538 )
    goto LABEL_5;
  do
  {
    if ( *(_QWORD *)v4 == a1 )
      break;
    v4 = *(_QWORD *)(v4 + 24);
  }
  while ( v4 );
  if ( !v4 )
  {
LABEL_5:
    v5 = LocalAlloc(0x40u, 0x20uLL);
    v4 = (__int64)v5;
    if ( !v5 )
      goto LABEL_37;
    *v5 = a1;
    TickCount = GetTickCount();
    v7 = qword_1400AB538;
    *(_DWORD *)(v4 + 8) = TickCount - 60001;
    *(_QWORD *)(v4 + 12) = 0LL;
    *(_QWORD *)(v4 + 24) = v7;
    qword_1400AB538 = v4;
  }
  ++*(_DWORD *)(v4 + 12);
  ++*(_DWORD *)(v4 + 16);
  if ( GetTickCount() - *(_DWORD *)(v4 + 8) > 0xEA60 )
  {
    *(_DWORD *)(v4 + 8) = GetTickCount();
    v10 = sub_140080D68(v8, v47, v9, &v21, &v20);
    if ( v10
      && a1 >= (unsigned __int64)&_ImageBase
      && (v11 = (char *)&_ImageBase + v20, v11 > (char *)&_ImageBase)
      && a1 <= (unsigned __int64)v11 )
    {
      v12 = a1 - (unsigned int)&_ImageBase;
    }
    else
    {
      v12 = 0;
    }
    v24 = v12;
    if ( *(_DWORD *)(v4 + 16) == 1 && !(unsigned int)sub_14002F1E8((ULONGLONG *)&dword_1400A7868) )
    {
      if ( dword_1400A7868 )
      {
        v13 = v47[0];
        v2 = 1;
        ProviderId.Data1 = 488056742;
        v3 = 1;
        *(_DWORD *)&ProviderId.Data2 = 1311216328;
        v14 = 0;
        *(_DWORD *)ProviderId.Data4 = -1961924164;
        *(_DWORD *)&ProviderId.Data4[4] = -1655403451;
        if ( v47[0] )
        {
          v15 = 0LL;
          v16 = v47;
          do
          {
            *((_BYTE *)&ProviderId.Data1 + v15) += toupper(v13);
            ++v16;
            v17 = v14 + 1;
            v13 = *v16;
            v14 = v17 < 0x10 ? v17 : 0;
            v15 = (v15 + 1) & -(__int64)(v17 < 0x10);
          }
          while ( *v16 );
        }
        if ( !EventRegister(&ProviderId, 0LL, 0LL, &RegHandle) )
        {
          if ( EventProviderEnabled(RegHandle, 0, 0LL) )
            v2 = 0;
          EventUnregister(RegHandle);
        }
      }
      EtwEventUnregister(qword_1400A7888);
      qword_1400A7888 = 0LL;
      dword_1400A7868 = 0;
    }
    if ( !(unsigned int)sub_14002F1E8((ULONGLONG *)&dword_1400A78A0) )
    {
      if ( (unsigned int)dword_1400A78A0 > 5
        && (qword_1400A78B0 & 0x400000000000LL) != 0
        && (qword_1400A78B8 & 0x400000000000LL) == qword_1400A78B8 )
      {
        v23 = 10;
        v30 = &v23;
        v18 = v47;
        v31 = 4LL;
        v32 = &v24;
        v33 = 4LL;
        v35 = 4LL;
        v34 = &v21;
        v21 = v10 != 0 ? v21 : 0;
        v37 = 4LL;
        v36 = &v20;
        v20 &= -(v10 != 0);
        if ( !v10 )
          v18 = "<unknown>";
        sub_140052F68((__int64)v38, v18);
        v19 = *(_DWORD *)(v4 + 12);
        v39 = &v25;
        v26 = *(_DWORD *)(v4 + 16);
        v41 = &v26;
        v43 = &v27;
        p_RegHandle = &RegHandle;
        v25 = v19;
        v40 = 4LL;
        v42 = 4LL;
        v27 = v2;
        v44 = 4LL;
        LODWORD(RegHandle) = v3;
        v46 = 4LL;
        sub_140052FA0((__int64)&dword_1400A78A0, byte_140090E79, 0LL, 0LL, 0xBu, (PEVENT_DATA_DESCRIPTOR)v29);
      }
      EtwEventUnregister(qword_1400A78C0);
      qword_1400A78C0 = 0LL;
      dword_1400A78A0 = 0;
    }
    if ( v3 && v2 )
      Sleep(0x3E8u);
    *(_DWORD *)(v4 + 12) = 0;
  }
LABEL_37:
  ReleaseSRWLockExclusive(&SRWLock);
}
