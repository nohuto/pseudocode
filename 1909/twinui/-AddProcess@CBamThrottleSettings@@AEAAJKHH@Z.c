/*
 * XREFs of ?AddProcess@CBamThrottleSettings@@AEAAJKHH@Z @ 0x1800659C8
 * Callers:
 *     ?s_EnumWindowsProc@CBamThrottleSettings@@CAHPEAUHWND__@@_J@Z @ 0x180029A10 (-s_EnumWindowsProc@CBamThrottleSettings@@CAHPEAUHWND__@@_J@Z.c)
 * Callees:
 *     ??$_InsertImpl@U?$pair@KPEAVCTrackedProcess@@@utl@@@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEAA?AU?$pair@V?$_DlistIt@U?$_HashNode@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@utl@@U?$pair@$$CBKPEAVCTrackedProcess@@@2@@utl@@_N@1@U?$integral_constant@_N$0A@@1@V?$_DlistConstIt@U?$_HashNode@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@utl@@U?$pair@$$CBKPEAVCTrackedProcess@@@2@@1@$$QEAU?$pair@KPEAVCTrackedProcess@@@1@@Z @ 0x180065CB0 (--$_InsertImpl@U-$pair@KPEAVCTrackedProcess@@@utl@@@-$_HashTable@KU-$pair@$$CBKPEAVCTrackedProce.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBamThrottleSettings::AddProcess(CBamThrottleSettings *this, unsigned int a2, int a3, int a4)
{
  char *v6; // r14
  unsigned __int64 v7; // rdx
  __int64 v8; // rcx
  char *v9; // rax
  _DWORD *v10; // rdi
  __int64 result; // rax
  int v12; // eax
  int v13; // r8d
  BOOL v14; // ecx
  int v15; // eax
  unsigned int v16; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v17; // [rsp+34h] [rbp-CCh] BYREF
  int v18; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD *v19; // [rsp+40h] [rbp-C0h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v21; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD *v22; // [rsp+60h] [rbp-A0h]
  __int64 v23; // [rsp+68h] [rbp-98h]
  char *v24; // [rsp+70h] [rbp-90h]
  __int64 v25; // [rsp+78h] [rbp-88h] BYREF
  void *UserData; // [rsp+90h] [rbp-70h] BYREF
  int v27; // [rsp+98h] [rbp-68h]
  int v28; // [rsp+9Ch] [rbp-64h]
  void *v29; // [rsp+A0h] [rbp-60h]
  int v30; // [rsp+A8h] [rbp-58h]
  int v31; // [rsp+ACh] [rbp-54h]
  int *v32; // [rsp+B0h] [rbp-50h]
  int v33; // [rsp+B8h] [rbp-48h]
  int v34; // [rsp+BCh] [rbp-44h]
  int *v35; // [rsp+C0h] [rbp-40h]
  int v36; // [rsp+C8h] [rbp-38h]
  int v37; // [rsp+CCh] [rbp-34h]
  int *v38; // [rsp+D0h] [rbp-30h]
  int v39; // [rsp+D8h] [rbp-28h]
  int v40; // [rsp+DCh] [rbp-24h]
  int *v41; // [rsp+E0h] [rbp-20h]
  int v42; // [rsp+E8h] [rbp-18h]
  int v43; // [rsp+ECh] [rbp-14h]
  unsigned int *v44; // [rsp+F0h] [rbp-10h]
  int v45; // [rsp+F8h] [rbp-8h]
  int v46; // [rsp+FCh] [rbp-4h]
  int v47; // [rsp+150h] [rbp+50h] BYREF
  int v48; // [rsp+158h] [rbp+58h] BYREF

  v48 = a4;
  v47 = a3;
  v23 = -2LL;
  v6 = (char *)this + 184;
  if ( *((_QWORD *)this + 25) )
  {
    v7 = (0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * a2) ^ ((0xFF51AFD7ED558CCDuLL * a2) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * a2) ^ ((0xFF51AFD7ED558CCDuLL * a2) >> 33))) >> 33);
    v8 = *((_QWORD *)this + 25) + 16 * (v7 & ((8LL << *((_BYTE *)this + 216)) - 1));
    v9 = *(char **)v8;
    if ( *(_QWORD *)v8 )
    {
      while ( v9 != **(char ***)(v8 + 8) )
      {
        if ( *((_QWORD *)v9 + 2) >= v7 )
        {
          if ( *((_QWORD *)v9 + 2) > v7 )
            break;
          if ( a2 == *((_DWORD *)v9 + 6) )
            goto LABEL_7;
        }
        v9 = *(char **)v9;
      }
    }
  }
  v9 = v6;
LABEL_7:
  v24 = v6;
  if ( v9 != v6 )
  {
    v10 = (_DWORD *)*((_QWORD *)v9 + 4);
    v19 = v10;
    if ( !*((_DWORD *)this + 72) )
    {
      if ( a4 )
      {
LABEL_31:
        v10[1] = 1;
LABEL_12:
        if ( v47 )
          v10[3] = 1;
        goto LABEL_14;
      }
      v10[2] = 1;
      a4 = v48;
    }
    if ( !a4 )
      goto LABEL_12;
    goto LABEL_31;
  }
  v10 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 )
  {
    v14 = !*((_DWORD *)this + 72) && !v48;
    v15 = v47;
    v10[1] = v48;
    v10[2] = v14;
    v10[3] = v15;
  }
  else
  {
    v10 = 0LL;
  }
  v19 = v10;
  if ( v10 )
  {
    v21 = a2;
    v22 = v10;
    utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_InsertImpl<utl::pair<unsigned long,CTrackedProcess *>>(
      (_DWORD)v6,
      (unsigned int)&v25,
      v13,
      0,
      (__int64)&v21);
    if ( v25 )
    {
LABEL_14:
      result = 0LL;
      goto LABEL_15;
    }
  }
  result = 2147942414LL;
LABEL_15:
  v16 = result;
  if ( dword_1805CC778 > 5u )
  {
    v17 = a2;
    v32 = (int *)&v17;
    v33 = 4;
    v34 = 0;
    v35 = &v47;
    v36 = 4;
    v37 = 0;
    v38 = &v48;
    v39 = 4;
    v40 = 0;
    if ( v10 )
      v12 = v10[2];
    else
      v12 = 0;
    v18 = v12;
    v41 = &v18;
    v42 = 4;
    v43 = 0;
    v44 = &v16;
    v45 = 4;
    v46 = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 5;
    EventDescriptor.Keyword = 0LL;
    UserData = off_1805CC780;
    v27 = *(unsigned __int16 *)off_1805CC780;
    v28 = 2;
    v29 = &unk_1804F9E67;
    v30 = 58;
    v31 = 1;
    LODWORD(v19) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 7u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    return v16;
  }
  return result;
}
