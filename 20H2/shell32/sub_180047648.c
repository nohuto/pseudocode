/*
 * XREFs of sub_180047648 @ 0x180047648
 * Callers:
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 * Callees:
 *     sub_180047360 @ 0x180047360 (sub_180047360.c)
 *     sub_180047E60 @ 0x180047E60 (sub_180047E60.c)
 *     sub_180049498 @ 0x180049498 (sub_180049498.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011D834 @ 0x18011D834 (sub_18011D834.c)
 */

int __fastcall sub_180047648(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // rcx
  RTL_SRWLOCK *v6; // rcx
  _DWORD *v7; // rax
  int v8; // ecx
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rdx
  const WCHAR *v12; // rdi
  __int64 v13; // rax
  const WCHAR *v14; // rsi
  const WCHAR *v15; // r14
  const WCHAR *v16; // r15
  const WCHAR *v17; // r12
  __int64 v18; // rax
  ULONGLONG v19; // r10
  __int64 v20; // r8
  const GUID *v21; // r9
  const GUID *v22; // r8
  __int64 v23; // rax
  __int64 v24; // rcx
  int v25; // edx
  __int64 v26; // rcx
  int v27; // edx
  __int64 v28; // rcx
  int v29; // edx
  __int64 v30; // rcx
  int v31; // edx
  int v32; // ecx
  REGHANDLE v33; // rcx
  int v35; // [rsp+38h] [rbp-D0h] BYREF
  int v36; // [rsp+3Ch] [rbp-CCh] BYREF
  int v37; // [rsp+40h] [rbp-C8h] BYREF
  DWORD CurrentThreadId; // [rsp+44h] [rbp-C4h] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v40; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v41; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v42; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v43; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v44; // [rsp+70h] [rbp-98h] BYREF
  __int64 v45; // [rsp+78h] [rbp-90h] BYREF
  _DWORD *v46; // [rsp+80h] [rbp-88h]
  void (__stdcall *v47)(PSRWLOCK); // [rsp+88h] [rbp-80h]
  const WCHAR *v48; // [rsp+90h] [rbp-78h]
  const WCHAR *v49; // [rsp+98h] [rbp-70h]
  const WCHAR *v50; // [rsp+A0h] [rbp-68h]
  const WCHAR *v51; // [rsp+A8h] [rbp-60h]
  const WCHAR *v52; // [rsp+B0h] [rbp-58h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int16 *UserData; // [rsp+C8h] [rbp-40h] BYREF
  int v55; // [rsp+D0h] [rbp-38h]
  int v56; // [rsp+D4h] [rbp-34h]
  void *v57; // [rsp+D8h] [rbp-30h]
  int v58; // [rsp+E0h] [rbp-28h]
  int v59; // [rsp+E4h] [rbp-24h]
  __int64 *v60; // [rsp+E8h] [rbp-20h]
  __int64 v61; // [rsp+F0h] [rbp-18h]
  DWORD *p_CurrentThreadId; // [rsp+F8h] [rbp-10h]
  __int64 v63; // [rsp+100h] [rbp-8h]
  int *v64; // [rsp+108h] [rbp+0h]
  __int64 v65; // [rsp+110h] [rbp+8h]
  __int64 *v66; // [rsp+118h] [rbp+10h]
  __int64 v67; // [rsp+120h] [rbp+18h]
  const WCHAR *v68; // [rsp+128h] [rbp+20h]
  int v69; // [rsp+130h] [rbp+28h]
  int v70; // [rsp+134h] [rbp+2Ch]
  const WCHAR *v71; // [rsp+138h] [rbp+30h]
  int v72; // [rsp+140h] [rbp+38h]
  int v73; // [rsp+144h] [rbp+3Ch]
  const WCHAR *v74; // [rsp+148h] [rbp+40h]
  int v75; // [rsp+150h] [rbp+48h]
  int v76; // [rsp+154h] [rbp+4Ch]
  const WCHAR *v77; // [rsp+158h] [rbp+50h]
  int v78; // [rsp+160h] [rbp+58h]
  int v79; // [rsp+164h] [rbp+5Ch]
  int *v80; // [rsp+168h] [rbp+60h]
  __int64 v81; // [rsp+170h] [rbp+68h]
  __int64 *v82; // [rsp+178h] [rbp+70h]
  __int64 v83; // [rsp+180h] [rbp+78h]
  __int64 *v84; // [rsp+188h] [rbp+80h]
  __int64 v85; // [rsp+190h] [rbp+88h]
  const WCHAR *v86; // [rsp+198h] [rbp+90h]
  int v87; // [rsp+1A0h] [rbp+98h]
  int v88; // [rsp+1A4h] [rbp+9Ch]
  __int64 *v89; // [rsp+1A8h] [rbp+A0h]
  __int64 v90; // [rsp+1B0h] [rbp+A8h]
  int *v91; // [rsp+1B8h] [rbp+B0h]
  __int64 v92; // [rsp+1C0h] [rbp+B8h]
  __int64 *v93; // [rsp+1C8h] [rbp+C0h]
  __int64 v94; // [rsp+1D0h] [rbp+C8h]

  sub_180047360(a1, &SRWLock);
  v4 = *(_QWORD *)(a1 + 48);
  if ( **(_DWORD **)(sub_180047E60(v5, sub_1800C6E50) + 8) <= 4u )
    *(_OWORD *)(v4 + 8) = 0LL;
  else
    EtwEventActivityIdControl(3u, (LPGUID)(v4 + 8));
  v6 = SRWLock;
  *(_DWORD *)v4 = 1;
  if ( v6 )
  {
    v47 = ReleaseSRWLockExclusive;
    ReleaseSRWLockExclusive(v6);
  }
  v7 = *(_DWORD **)(sub_180047E60(v6, sub_1800C6E50) + 8);
  v46 = v7;
  if ( *v7 > 4u )
  {
    v8 = *(_DWORD *)(a2 + 4);
    if ( (v8 & 0x200000) != 0 )
      v9 = *(_QWORD *)(a2 + 96);
    else
      v9 = 0LL;
    v40 = v9;
    if ( (v8 & 0x20) != 0 )
      v10 = *(_DWORD *)(a2 + 88);
    else
      v10 = 0;
    v35 = v10;
    if ( (v8 & 3) == 3 )
      v11 = *(_QWORD *)(a2 + 80);
    else
      v11 = 0LL;
    v41 = v11;
    if ( (v8 & 1) == 0 || (v8 & 3) == 3 )
      v12 = 0LL;
    else
      v12 = *(const WCHAR **)(a2 + 72);
    v48 = v12;
    if ( (v8 & 0xC) != 0 )
      v13 = *(_QWORD *)(a2 + 64);
    else
      v13 = 0LL;
    v14 = *(const WCHAR **)(a2 + 40);
    v15 = *(const WCHAR **)(a2 + 32);
    v16 = *(const WCHAR **)(a2 + 24);
    v17 = *(const WCHAR **)(a2 + 16);
    v42 = v13;
    v43 = *(_QWORD *)(a2 + 56);
    v36 = *(_DWORD *)(a2 + 48);
    v44 = *(_QWORD *)(a2 + 8);
    v49 = v14;
    v50 = v15;
    v51 = v16;
    v52 = v17;
    v37 = v8;
    CurrentThreadId = GetCurrentThreadId();
    v45 = 0LL;
    v18 = sub_18011D834(a1);
    v20 = *(_QWORD *)(a1 + 48);
    v21 = (const GUID *)v18;
    v94 = 8LL;
    v92 = 4LL;
    v93 = &v40;
    v90 = 8LL;
    v91 = &v35;
    v22 = (const GUID *)(v20 + 8);
    v89 = &v41;
    v23 = -1LL;
    if ( v12 )
    {
      v24 = -1LL;
      do
        ++v24;
      while ( v12[v24] != (_WORD)v19 );
      v25 = 2 * v24 + 2;
    }
    else
    {
      v12 = &pszStart;
      v25 = v19 + 2;
    }
    v86 = v12;
    v84 = &v42;
    v82 = &v43;
    v80 = &v36;
    v87 = v25;
    v88 = v19;
    v85 = 8LL;
    v83 = 8LL;
    v81 = 4LL;
    if ( v14 )
    {
      v26 = -1LL;
      do
        ++v26;
      while ( v14[v26] != (_WORD)v19 );
      v27 = 2 * v26 + 2;
    }
    else
    {
      v14 = &pszStart;
      v27 = v19 + 2;
    }
    v77 = v14;
    v78 = v27;
    v79 = v19;
    if ( v15 )
    {
      v28 = -1LL;
      do
        ++v28;
      while ( v15[v28] != (_WORD)v19 );
      v29 = 2 * v28 + 2;
    }
    else
    {
      v15 = &pszStart;
      v29 = v19 + 2;
    }
    v74 = v15;
    v75 = v29;
    v76 = v19;
    if ( v16 )
    {
      v30 = -1LL;
      do
        ++v30;
      while ( v16[v30] != (_WORD)v19 );
      v31 = 2 * v30 + 2;
    }
    else
    {
      v16 = &pszStart;
      v31 = v19 + 2;
    }
    v71 = v16;
    v72 = v31;
    v73 = v19;
    if ( v17 )
    {
      do
        ++v23;
      while ( v17[v23] != (_WORD)v19 );
      v32 = 2 * v23 + 2;
    }
    else
    {
      v17 = &pszStart;
      v32 = v19 + 2;
    }
    v69 = v32;
    v66 = &v44;
    v64 = &v37;
    p_CurrentThreadId = &CurrentThreadId;
    v60 = &v45;
    *(_DWORD *)&EventDescriptor.Level = 260;
    v33 = *((_QWORD *)v46 + 4);
    UserData = (unsigned __int16 *)*((_QWORD *)v46 + 1);
    v68 = v17;
    v70 = v19;
    v67 = 8LL;
    v65 = 4LL;
    v63 = 4LL;
    v61 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = v19;
    v55 = *UserData;
    v57 = &unk_1806136BE;
    v56 = v19 + 2;
    v58 = 193;
    v59 = 1;
    LODWORD(SRWLock) = (unsigned int)&unk_1806206C2 - (unsigned int)&unk_1806122F0;
    LODWORD(v7) = EtwEventWriteTransfer(v33, &EventDescriptor, v22, v21, 0x11u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    LODWORD(v7) = sub_180049498(a1 + 8);
  return (int)v7;
}
