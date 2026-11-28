/*
 * XREFs of NtfsOplockPrePostIrp @ 0x1C01AF180
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 */

void __fastcall NtfsOplockPrePostIrp(_DWORD *Context, _QWORD *Irp, _DWORD *a3)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  void *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rdx
  PIRP TopLevelIrp; // rax

  Context[1] &= ~0x20000000u;
  v4 = *((_QWORD *)Context + 21);
  *((_QWORD *)Context + 9) = Irp;
  v5 = Irp[23];
  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 8) + 8LL) + 16LL) = *(_DWORD *)(v4 + 40);
  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 8) + 8LL) + 20LL) = *(_DWORD *)(v4 + 44);
  *(_DWORD *)(*(_QWORD *)(v5 + 8) + 16LL) = *(_DWORD *)(v4 + 48);
  v6 = *(void **)(v4 + 24);
  if ( v6 && *(void **)(v4 + 8) != v6 )
  {
    ExFreePoolWithTag(v6, 0);
    *(_QWORD *)(v4 + 24) = 0LL;
  }
  v7 = *(_QWORD *)(v4 + 104);
  if ( v7 )
  {
    FsRtlAcquireHeaderMutex(*(_QWORD *)(v7 + 24) + 104LL, *(_QWORD *)(v7 + 24) + 144LL);
    --*(_DWORD *)(*(_QWORD *)(v4 + 104) + 176LL);
    FsRtlReleaseHeaderMutex(
      *(_QWORD *)(*(_QWORD *)(v4 + 104) + 24LL) + 104LL,
      *(_QWORD *)(*(_QWORD *)(v4 + 104) + 24LL) + 144LL);
    *(_QWORD *)(v4 + 104) = 0LL;
  }
  if ( (*(_DWORD *)(v4 + 140) & 0x400) != 0 )
  {
    v8 = *(_QWORD *)(v4 + 112);
    if ( !v8 || (v9 = *(_QWORD *)(v8 + 168), v9 == *(_QWORD *)(v4 + 80)) )
    {
      v10 = *(_QWORD *)(v4 + 80);
      if ( v10 )
      {
        NtfsReleaseFcbEx((__int64)Context, v10, 0);
        *(_QWORD *)(v4 + 80) = 0LL;
      }
    }
    else
    {
      NtfsReleaseFcbEx((__int64)Context, v9, 0);
    }
  }
  if ( (*(_DWORD *)(v4 + 140) & 0x800) != 0 )
    ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)Context + 8) + 2152LL));
  if ( !*(_QWORD *)(v4 + 56) && (Context[2] & 0x100000) != 0 )
  {
    TopLevelIrp = IoGetTopLevelIrp();
    *((_QWORD *)TopLevelIrp + 4) = 0LL;
    if ( !*((_BYTE *)TopLevelIrp + 3) )
    {
      *((_DWORD *)TopLevelIrp + 1) = 0;
      IoSetTopLevelIrp(*((PIRP *)TopLevelIrp + 3));
    }
    Context[2] &= ~0x100000u;
  }
  Context[1] |= 0x400u;
  NtfsCleanupIrpContext((__int64)Context, 0, a3);
  *(_OWORD *)(*(_QWORD *)(v4 + 32) + 88LL) = *(_OWORD *)v4;
}
