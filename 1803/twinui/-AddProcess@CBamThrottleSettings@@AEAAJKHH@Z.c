/*
 * XREFs of ?AddProcess@CBamThrottleSettings@@AEAAJKHH@Z @ 0x18001DB14
 * Callers:
 *     ?s_EnumWindowsProc@CBamThrottleSettings@@CAHPEAUHWND__@@_J@Z @ 0x18001BFD0 (-s_EnumWindowsProc@CBamThrottleSettings@@CAHPEAUHWND__@@_J@Z.c)
 * Callees:
 *     ??$_InsertImpl@U?$pair@KPEAVCTrackedProcess@@@utl@@@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEAA?AU?$pair@V?$_DlistIt@U?$_HashNode@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@utl@@U?$pair@$$CBKPEAVCTrackedProcess@@@2@@utl@@_N@1@U?$integral_constant@_N$0A@@1@V?$_DlistConstIt@U?$_HashNode@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@utl@@U?$pair@$$CBKPEAVCTrackedProcess@@@2@@1@$$QEAU?$pair@KPEAVCTrackedProcess@@@1@@Z @ 0x1800183BC (--$_InsertImpl@U-$pair@KPEAVCTrackedProcess@@@utl@@@-$_HashTable@KU-$pair@$$CBKPEAVCTrackedProce.c)
 *     ??$_EqualRangeImpl@K@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEBAXU?$integral_constant@_N$0A@@1@AEBKAEAV?$_DlistIt@U?$_HashNode@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@utl@@U?$pair@$$CBKPEAVCTrackedProcess@@@2@@1@2AEA_K@Z @ 0x18001CC68 (--$_EqualRangeImpl@K@-$_HashTable@KU-$pair@$$CBKPEAVCTrackedProcess@@@utl@@U-$hash@K@2@U-$equal_.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBamThrottleSettings::AddProcess(CBamThrottleSettings *this, __int64 a2, int a3, int a4)
{
  int v4; // r14d
  unsigned int v5; // r12d
  __int64 *v7; // r13
  _DWORD *v8; // rdi
  __int64 v9; // r8
  BOOL v10; // ecx
  int v11; // eax
  __int64 result; // rax
  int v13; // eax
  unsigned int v14; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v15; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v16; // [rsp+40h] [rbp-C0h] BYREF
  int v17; // [rsp+44h] [rbp-BCh] BYREF
  __int64 *v18; // [rsp+48h] [rbp-B8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v20; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD *v21; // [rsp+68h] [rbp-98h]
  __int64 v22; // [rsp+70h] [rbp-90h]
  __int64 v23; // [rsp+78h] [rbp-88h] BYREF
  __int64 v24; // [rsp+80h] [rbp-80h] BYREF
  __int64 v25[3]; // [rsp+88h] [rbp-78h] BYREF
  void *UserData; // [rsp+A0h] [rbp-60h] BYREF
  int v27; // [rsp+A8h] [rbp-58h]
  int v28; // [rsp+ACh] [rbp-54h]
  void *v29; // [rsp+B0h] [rbp-50h]
  int v30; // [rsp+B8h] [rbp-48h]
  int v31; // [rsp+BCh] [rbp-44h]
  unsigned int *v32; // [rsp+C0h] [rbp-40h]
  int v33; // [rsp+C8h] [rbp-38h]
  int v34; // [rsp+CCh] [rbp-34h]
  int *v35; // [rsp+D0h] [rbp-30h]
  int v36; // [rsp+D8h] [rbp-28h]
  int v37; // [rsp+DCh] [rbp-24h]
  int *v38; // [rsp+E0h] [rbp-20h]
  int v39; // [rsp+E8h] [rbp-18h]
  int v40; // [rsp+ECh] [rbp-14h]
  int *v41; // [rsp+F0h] [rbp-10h]
  int v42; // [rsp+F8h] [rbp-8h]
  int v43; // [rsp+FCh] [rbp-4h]
  unsigned int *v44; // [rsp+100h] [rbp+0h]
  int v45; // [rsp+108h] [rbp+8h]
  int v46; // [rsp+10Ch] [rbp+Ch]
  int v47; // [rsp+170h] [rbp+70h] BYREF
  int v48; // [rsp+178h] [rbp+78h] BYREF

  v48 = a4;
  v47 = a3;
  v22 = -2LL;
  v4 = a4;
  v5 = a2;
  v15 = a2;
  v18 = 0LL;
  v7 = (__int64 *)((char *)this + 176);
  utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_EqualRangeImpl<unsigned long>(
    (__int64 *)this + 22,
    a2,
    &v15,
    &v18,
    &v24,
    &v23);
  if ( v18 != v7 )
  {
    v8 = (_DWORD *)v18[4];
    if ( !*((_DWORD *)this + 64) )
    {
      if ( v4 )
      {
LABEL_21:
        v8[1] = 1;
LABEL_19:
        if ( v47 )
          v8[3] = 1;
        goto LABEL_9;
      }
      v8[2] = 1;
      v4 = v48;
    }
    if ( !v4 )
      goto LABEL_19;
    goto LABEL_21;
  }
  v8 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v10 = !*((_DWORD *)this + 64) && !v48;
    v11 = v47;
    v8[1] = v48;
    v8[2] = v10;
    v8[3] = v11;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v20 = v5;
    v21 = v8;
    utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_InsertImpl<utl::pair<unsigned long,CTrackedProcess *>>(
      (__int64)v7,
      (__int64)v25,
      v9,
      0LL,
      &v20);
    if ( v25[0] )
    {
LABEL_9:
      result = 0LL;
      goto LABEL_10;
    }
  }
  result = 2147942414LL;
LABEL_10:
  v14 = result;
  if ( hProvider > 5u )
  {
    v16 = v5;
    v32 = &v16;
    v33 = 4;
    v34 = 0;
    v35 = &v47;
    v36 = 4;
    v37 = 0;
    v38 = &v48;
    v39 = 4;
    v40 = 0;
    if ( v8 )
      v13 = v8[2];
    else
      v13 = 0;
    v17 = v13;
    v41 = &v17;
    v42 = 4;
    v43 = 0;
    v44 = &v14;
    v45 = 4;
    v46 = 0;
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18048509F - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    *(_DWORD *)&EventDescriptor.Level = 5;
    EventDescriptor.Keyword = 0LL;
    UserData = off_180552558;
    v27 = *(unsigned __int16 *)off_180552558;
    v28 = 2;
    v29 = &unk_1804850AA;
    v30 = 58;
    v31 = 1;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 7u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    return v14;
  }
  return result;
}
