/*
 * XREFs of ?GetMonitorArray@CImmersiveMonitorManager@@EEAAJPEAPEAUIObjectArray@@@Z @ 0x180035220
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMonitorManager::GetMonitorArray(CImmersiveMonitorManager *this, struct IObjectArray **a2)
{
  int v4; // edi
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  int v7; // ebx
  __int64 v8; // r15
  int *v9; // rax
  int v10; // ecx
  __int64 v11; // rcx
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF
  _QWORD *v14; // [rsp+68h] [rbp+10h]

  *a2 = 0LL;
  AcquireSRWLockExclusive(&SRWLock);
  v13 = 0LL;
  if ( *((_BYTE *)this + 272) )
  {
    v13 = 0LL;
    v4 = -2147024882;
    v5 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
    v6 = v5;
    v14 = v5;
    if ( v5 )
    {
      *v5 = &CEnumerableObjectCollection::`vftable'{for `IObjectCollection'};
      v5[1] = &CEnumerableObjectCollection::`vftable'{for `IEnumObjects'};
      v5[2] = &CEnumerableObjectCollection::`vftable'{for `IEnumUnknown'};
      *((_DWORD *)v5 + 6) = 1;
      *(_QWORD *)((char *)v5 + 28) = 4LL;
      v5[5] = 0LL;
      v5[6] = 0LL;
      v5[7] = 0LL;
      v5[8] = 0LL;
      v4 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, __int64 *))*v5)(
             v5,
             &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
             &v13);
      (*(void (__fastcall **)(_QWORD *))(*v6 + 16LL))(v6);
    }
    v7 = 0;
    if ( v4 >= 0 )
    {
      v8 = 0LL;
      do
      {
        v9 = (int *)*((_QWORD *)this + 17);
        if ( v9 )
          v10 = *v9;
        else
          v10 = 0;
        if ( v7 >= v10 )
          break;
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 40LL))(
               v13,
               *(_QWORD *)(*(_QWORD *)(v8 + *((_QWORD *)v9 + 1)) + 16LL));
        ++v7;
        v8 += 8LL;
      }
      while ( v4 >= 0 );
    }
  }
  else
  {
    v4 = -2147019873;
  }
  ReleaseSRWLockExclusive(&SRWLock);
  if ( v4 >= 0 )
    v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IObjectArray **))v13)(
           v13,
           &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
           a2);
  v11 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v4;
}
