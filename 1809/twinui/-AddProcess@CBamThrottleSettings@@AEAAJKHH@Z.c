/*
 * XREFs of ?AddProcess@CBamThrottleSettings@@AEAAJKHH@Z @ 0x1800596F0
 * Callers:
 *     ?s_EnumWindowsProc@CBamThrottleSettings@@CAHPEAUHWND__@@_J@Z @ 0x180058980 (-s_EnumWindowsProc@CBamThrottleSettings@@CAHPEAUHWND__@@_J@Z.c)
 * Callees:
 *     ??$_InsertImpl@U?$pair@KPEAVCTrackedProcess@@@utl@@@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEAA?AU?$pair@V?$_DlistIt@U?$_HashNode@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@utl@@U?$pair@$$CBKPEAVCTrackedProcess@@@2@@utl@@_N@1@U?$integral_constant@_N$0A@@1@V?$_DlistConstIt@U?$_HashNode@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@utl@@U?$pair@$$CBKPEAVCTrackedProcess@@@2@@1@$$QEAU?$pair@KPEAVCTrackedProcess@@@1@@Z @ 0x1800587FC (--$_InsertImpl@U-$pair@KPEAVCTrackedProcess@@@utl@@@-$_HashTable@KU-$pair@$$CBKPEAVCTrackedProce.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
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
  __int64 v12; // r8
  BOOL v13; // ecx
  int v14; // eax
  int v15; // eax
  unsigned int v16; // [rsp+30h] [rbp-99h] BYREF
  unsigned int v17; // [rsp+34h] [rbp-95h] BYREF
  int v18; // [rsp+38h] [rbp-91h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-89h] BYREF
  unsigned int v20; // [rsp+50h] [rbp-79h] BYREF
  _DWORD *v21; // [rsp+58h] [rbp-71h]
  __int64 v22; // [rsp+60h] [rbp-69h]
  __int64 v23[3]; // [rsp+68h] [rbp-61h] BYREF
  void *UserData; // [rsp+80h] [rbp-49h] BYREF
  int v25; // [rsp+88h] [rbp-41h]
  int v26; // [rsp+8Ch] [rbp-3Dh]
  void *v27; // [rsp+90h] [rbp-39h]
  int v28; // [rsp+98h] [rbp-31h]
  int v29; // [rsp+9Ch] [rbp-2Dh]
  unsigned int *v30; // [rsp+A0h] [rbp-29h]
  int v31; // [rsp+A8h] [rbp-21h]
  int v32; // [rsp+ACh] [rbp-1Dh]
  int *v33; // [rsp+B0h] [rbp-19h]
  int v34; // [rsp+B8h] [rbp-11h]
  int v35; // [rsp+BCh] [rbp-Dh]
  int *v36; // [rsp+C0h] [rbp-9h]
  int v37; // [rsp+C8h] [rbp-1h]
  int v38; // [rsp+CCh] [rbp+3h]
  int *v39; // [rsp+D0h] [rbp+7h]
  int v40; // [rsp+D8h] [rbp+Fh]
  int v41; // [rsp+DCh] [rbp+13h]
  unsigned int *v42; // [rsp+E0h] [rbp+17h]
  int v43; // [rsp+E8h] [rbp+1Fh]
  int v44; // [rsp+ECh] [rbp+23h]
  int v45; // [rsp+140h] [rbp+77h] BYREF
  int v46; // [rsp+148h] [rbp+7Fh] BYREF

  v46 = a4;
  v45 = a3;
  v22 = -2LL;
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
  if ( v9 != v6 )
  {
    v10 = (_DWORD *)*((_QWORD *)v9 + 4);
    if ( !*((_DWORD *)this + 72) )
    {
      if ( a4 )
      {
LABEL_31:
        v10[1] = 1;
LABEL_12:
        if ( v45 )
          v10[3] = 1;
        goto LABEL_14;
      }
      v10[2] = 1;
      a4 = v46;
    }
    if ( !a4 )
      goto LABEL_12;
    goto LABEL_31;
  }
  v10 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 )
  {
    v13 = !*((_DWORD *)this + 72) && !v46;
    v14 = v45;
    v10[1] = v46;
    v10[2] = v13;
    v10[3] = v14;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v20 = a2;
    v21 = v10;
    utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_InsertImpl<utl::pair<unsigned long,CTrackedProcess *>>(
      (__int64)v6,
      (__int64)v23,
      v12,
      0LL,
      &v20);
    if ( v23[0] )
    {
LABEL_14:
      result = 0LL;
      goto LABEL_15;
    }
  }
  result = 2147942414LL;
LABEL_15:
  v16 = result;
  if ( dword_1805A4828 > 5u )
  {
    v17 = a2;
    v30 = &v17;
    v31 = 4;
    v32 = 0;
    v33 = &v45;
    v34 = 4;
    v35 = 0;
    v36 = &v46;
    v37 = 4;
    v38 = 0;
    if ( v10 )
      v15 = v10[2];
    else
      v15 = 0;
    v18 = v15;
    v39 = &v18;
    v40 = 4;
    v41 = 0;
    v42 = &v16;
    v43 = 4;
    v44 = 0;
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1804DC0DE - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    *(_DWORD *)&EventDescriptor.Level = 5;
    EventDescriptor.Keyword = 0LL;
    UserData = off_1805A4830;
    v25 = *(unsigned __int16 *)off_1805A4830;
    v26 = 2;
    v27 = &unk_1804DC0E9;
    v28 = 58;
    v29 = 1;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 7u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    return v16;
  }
  return result;
}
