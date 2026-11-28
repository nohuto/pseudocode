/*
 * XREFs of HidpQueryIdForClientPdo @ 0x1C00285F4
 * Callers:
 *     HidpPdoPnp @ 0x1C0027014 (HidpPdoPnp.c)
 * Callees:
 *     memmove @ 0x1C0003640 (memmove.c)
 *     memset @ 0x1C0003980 (memset.c)
 *     WPP_RECORDER_SF_qdqL @ 0x1C0006308 (WPP_RECORDER_SF_qdqL.c)
 *     MemDup @ 0x1C000DD08 (MemDup.c)
 *     RtlStringCbPrintfW @ 0x1C000DD6C (RtlStringCbPrintfW.c)
 *     RtlStringCchCopyW @ 0x1C000DDEC (RtlStringCchCopyW.c)
 *     TraceLoggingStrSafeOverflow @ 0x1C000E608 (TraceLoggingStrSafeOverflow.c)
 *     WStrLen @ 0x1C00102C8 (WStrLen.c)
 *     HidpCallDriverSynchronous @ 0x1C0026BB8 (HidpCallDriverSynchronous.c)
 *     BuildCompatibleID @ 0x1C0027AA4 (BuildCompatibleID.c)
 *     SubstituteBusNames @ 0x1C0029240 (SubstituteBusNames.c)
 */

__int64 __fastcall HidpQueryIdForClientPdo(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r8
  __int64 *v4; // r14
  unsigned int Length; // edx
  unsigned int v7; // edx
  unsigned int v8; // edx
  int v9; // edi
  void *v10; // rbx
  _DWORD *v11; // rdx
  int v12; // r9d
  _DWORD *v13; // rax
  void *v14; // rbx
  wchar_t *Information; // r15
  wchar_t *v16; // r14
  __int64 v17; // rbx
  wchar_t *v18; // rax
  __int64 v19; // rbp
  wchar_t *v20; // rax
  char *v21; // rax
  char *v22; // r13
  size_t v23; // rbx
  wchar_t *v24; // rcx
  SIZE_T v25; // rdi
  wchar_t *PoolWithTag; // rax
  wchar_t *v27; // rbx
  int v28; // eax
  NTSTATUS v29; // eax
  int v30; // edx
  __int64 v31; // rax

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v4 = *(__int64 **)(a1 + 96);
  Length = CurrentStackLocation->Parameters.Read.Length;
  if ( !Length )
  {
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                               + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    v9 = HidpCallDriverSynchronous(v4[4], a2);
    if ( v9 < 0 )
      return (unsigned int)v9;
    Information = (wchar_t *)a2->IoStatus.Information;
    v25 = 2LL * ((unsigned int)WStrLen(Information) + 2);
    PoolWithTag = (wchar_t *)ExAllocatePoolWithTag(PagedPool, v25, 0x43646948u);
    v27 = PoolWithTag;
    if ( !PoolWithTag )
    {
      v9 = -1073741668;
      a2->IoStatus.Information = (unsigned __int64)MmBadPointer;
      goto LABEL_44;
    }
    memset(PoolWithTag, 0, v25);
    v28 = WStrLen(Information);
    v29 = RtlStringCchCopyW(v27, (unsigned int)(v28 + 2), Information);
    v9 = v29;
    if ( v29 >= 0 )
    {
      v27[(unsigned int)WStrLen(v27) + 1] = 0;
      v31 = SubstituteBusNames(v27, v4 + 4, a1 + 32);
      if ( v31 )
      {
        a2->IoStatus.Information = v31;
      }
      else
      {
        v9 = -1073741668;
        a2->IoStatus.Information = (unsigned __int64)MmBadPointer;
      }
    }
    else
    {
      LOBYTE(v30) = 2;
      WPP_RECORDER_SF_qdqL(
        v4[79],
        v30,
        2,
        39,
        (__int64)&WPP_39007565841131ec44b503ddba76e02c_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
        *(_DWORD *)(a1 + 40),
        *(_QWORD *)(a1 + 80),
        v29);
      TraceLoggingStrSafeOverflow(
        (const struct _TlgProvider_t *)"onecore\\drivers\\input\\hid\\hidcore\\hidclass\\util.c",
        0x8F4uLL);
    }
    v24 = v27;
    goto LABEL_42;
  }
  v7 = Length - 1;
  if ( !v7 )
  {
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                               + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    v9 = HidpCallDriverSynchronous(v4[4], a2);
    if ( v9 < 0 )
      return (unsigned int)v9;
    v14 = (void *)a2->IoStatus.Information;
    a2->IoStatus.Information = (unsigned __int64)MmBadPointer;
    Information = (wchar_t *)SubstituteBusNames(v14, v4 + 4, a1 + 32);
    ExFreePoolWithTag(v14, 0);
    if ( !Information )
      return (unsigned int)-1073741670;
    v16 = BuildCompatibleID(a1);
    if ( !v16 )
    {
      v9 = -1073741670;
LABEL_44:
      ExFreePoolWithTag(Information, 0);
      return (unsigned int)v9;
    }
    LODWORD(v17) = 0;
    if ( *Information )
    {
      v18 = Information;
      do
      {
        v17 = (unsigned int)WStrLen(v18) + 1 + (unsigned int)v17;
        v18 = &Information[v17];
      }
      while ( *v18 );
    }
    LODWORD(v19) = 0;
    if ( *v16 )
    {
      v20 = v16;
      do
      {
        v19 = (unsigned int)WStrLen(v20) + 1 + (unsigned int)v19;
        v20 = &v16[v19];
      }
      while ( *v20 );
    }
    v21 = (char *)ExAllocatePoolWithTag(PagedPool, 2LL * (unsigned int)(v19 + v17 + 1), 0x43646948u);
    v22 = v21;
    if ( v21 )
    {
      memset(v21, 0, 2LL * (unsigned int)(v19 + v17 + 1));
      v23 = 2LL * (unsigned int)v17;
      memmove(v22, Information, v23);
      memmove(&v22[v23], v16, 2LL * (unsigned int)(v19 + 1));
      a2->IoStatus.Information = (unsigned __int64)v22;
    }
    else
    {
      v9 = -1073741670;
    }
    v24 = v16;
LABEL_42:
    ExFreePoolWithTag(v24, 0);
    goto LABEL_44;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v13 = ExAllocatePoolWithTag(PagedPool, 4uLL, 0x43646948u);
    if ( v13 )
      *v13 = 0;
    a2->IoStatus.Information = (unsigned __int64)v13;
    if ( v13 )
    {
      *v13 = 0;
      return 0;
    }
    return (unsigned int)-1073741670;
  }
  if ( v8 == 1 )
  {
    v10 = MemDup(a1, L"0000", 0xAu);
    if ( v10 )
    {
      v11 = (_DWORD *)v4[29];
      v12 = 0;
      if ( *v11 )
      {
        while ( *(_QWORD *)&v11[2 * v12 + 2] != *(_QWORD *)(a1 + 80) )
        {
          if ( (unsigned int)++v12 >= *v11 )
            goto LABEL_13;
        }
        if ( RtlStringCbPrintfW((NTSTRSAFE_PWSTR)v10, 0xAuLL, L"%04x") < 0 )
        {
          ExFreePoolWithTag(v10, 0);
          v10 = 0LL;
        }
      }
LABEL_13:
      a2->IoStatus.Information = (unsigned __int64)v10;
      return 0;
    }
    return (unsigned int)-1073741670;
  }
  return (unsigned int)a2->IoStatus.Status;
}
