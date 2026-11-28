/*
 * XREFs of ?IsEqual@CImmersiveMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x18001C940
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMonitor::IsEqual(CImmersiveMonitor *this, IImmersiveMonitor *pMonitor, int *pfEqual)
{
  __int64 v6; // rcx
  int v8; // [rsp+48h] [rbp+10h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  AcquireSRWLockShared(&g_MMLock);
  *pfEqual = 0;
  v9 = 0LL;
  if ( pMonitor->QueryInterface(pMonitor, &GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1, (void **)&v9) >= 0
    && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 128LL))(v9, &v8) >= 0 )
  {
    *pfEqual = LODWORD(this->AddRef) == v8;
  }
  v6 = v9;
  if ( v9 )
  {
    v9 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  ReleaseSRWLockShared(&g_MMLock);
  return 0LL;
}
