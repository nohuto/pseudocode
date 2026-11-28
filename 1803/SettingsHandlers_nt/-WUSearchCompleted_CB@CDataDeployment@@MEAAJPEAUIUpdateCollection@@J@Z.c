/*
 * XREFs of ?WUSearchCompleted_CB@CDataDeployment@@MEAAJPEAUIUpdateCollection@@J@Z @ 0x1802261D0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddUUPUpdate@CDataDeployment@@IEAAXPEAUIUpdate@@@Z @ 0x1800742AC (-AddUUPUpdate@CDataDeployment@@IEAAXPEAUIUpdate@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?THROW_HR_IF_FAILED@@YAXJ@Z @ 0x1802261AC (-THROW_HR_IF_FAILED@@YAXJ@Z.c)
 *     ?GetUpdate@WUUtil@@YA?AV?$CComPtr@UIUpdate@@@ATL@@PEAUIUpdateCollection@@J@Z @ 0x180251F2C (-GetUpdate@WUUtil@@YA-AV-$CComPtr@UIUpdate@@@ATL@@PEAUIUpdateCollection@@J@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDataDeployment::WUSearchCompleted_CB(RTL_SRWLOCK *this, struct IUpdateCollection *a2, int a3)
{
  RTL_SRWLOCK *v5; // r15
  RTL_SRWLOCK *v6; // rdi
  int v7; // eax
  void (__fastcall *Ptr)(PVOID); // rax
  RTL_SRWLOCK *v10; // [rsp+20h] [rbp-48h]
  long *v12; // [rsp+30h] [rbp-38h] BYREF
  int v15; // [rsp+80h] [rbp+18h] BYREF
  struct IUpdate *v16; // [rsp+88h] [rbp+20h] BYREF

  v5 = this;
  v6 = this + 2;
  v10 = this + 2;
  AcquireSRWLockShared(this + 2);
  if ( a3 >= 0 )
  {
    a3 = -2147467259;
    if ( a2 )
    {
      a3 = 0;
      try
      {
        v7 = ((__int64 (__fastcall *)(struct IUpdateCollection *, int *))a2->lpVtbl->get_Count)(a2, &v15);
        THROW_HR_IF_FAILED(v7);
        if ( v15 )
        {
          WUUtil::GetUpdate(&v16, a2);
          CDataDeployment::AddUUPUpdate((CDataDeployment *)v5, v16);
          if ( v16 )
            ((void (__fastcall *)(struct IUpdate *))v16->lpVtbl->Release)(v16);
        }
      }
      catch ( long *v12 )
      {
        v15 = *(_DWORD *)v12;
        a3 = v15;
        v6 = v10;
        v5 = this;
      }
      catch ( std::bad_alloc )
      {
        v15 = -2147024882;
        a3 = v15;
        v6 = v10;
        v5 = this;
      }
    }
  }
  AcquireSRWLockExclusive(v5 + 6);
  LODWORD(v5[5].Ptr) = (a3 < 0) + 2;
  ReleaseSRWLockExclusive(v5 + 6);
  Ptr = (void (__fastcall *)(PVOID))v5[1].Ptr;
  if ( Ptr )
    Ptr(v5[10].Ptr);
  ReleaseSRWLockShared(v6);
  return (unsigned int)a3;
}
