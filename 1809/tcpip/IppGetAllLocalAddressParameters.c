/*
 * XREFs of IppGetAllLocalAddressParameters @ 0x1C01854C8
 * Callers:
 *     IpGetAllLocalAnycastAddressParameters @ 0x1C0184590 (IpGetAllLocalAnycastAddressParameters.c)
 *     IpGetAllLocalMulticastAddressParameters @ 0x1C01845C0 (IpGetAllLocalMulticastAddressParameters.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppGetNextInterfaceForThread @ 0x1C00681C0 (IppGetNextInterfaceForThread.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IppGetThreadCompartmentInfo @ 0x1C0068AA4 (IppGetThreadCompartmentInfo.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C00A2C00 (IppFindAddressOnInterfaceEx.c)
 *     IppFindInterfaceForThread @ 0x1C00A4C04 (IppFindInterfaceForThread.c)
 *     IppGetAddressSet @ 0x1C00A5350 (IppGetAddressSet.c)
 *     IppGetNextAddress @ 0x1C00A566C (IppGetNextAddress.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 __fastcall IppGetAllLocalAddressParameters(__int64 *a1, int a2, PRTL_AVL_TABLE **a3)
{
  __int64 v3; // rax
  _RTL_BALANCED_LINKS **v5; // rsi
  __int64 v8; // r14
  int v9; // ecx
  int v10; // ecx
  volatile signed __int32 *InterfaceForThread; // rax
  volatile signed __int32 *v13; // rdi
  void *v14; // rbp
  PRTL_AVL_TABLE *AddressSet; // rax
  volatile signed __int32 *v16; // rcx
  int NextAddress; // ebx
  PRTL_AVL_TABLE *v18; // rdi
  volatile signed __int32 *NextInterfaceForThread; // rax
  volatile signed __int32 *v20; // rdi
  PRTL_AVL_TABLE *v21; // rax
  volatile signed __int32 *v22; // rcx
  int v23; // ebx
  volatile signed __int32 *v24; // rax
  volatile signed __int32 *v25; // rbp
  __int64 AddressOnInterface; // rax
  PRTL_AVL_TABLE *v27; // [rsp+20h] [rbp-68h] BYREF
  __int64 v28[3]; // [rsp+28h] [rbp-60h] BYREF

  v3 = *a1;
  v5 = (_RTL_BALANCED_LINKS **)a1[2];
  v27 = 0LL;
  v8 = *(_QWORD *)(v3 + 32);
  IppGetThreadCompartmentInfo(v8, (__int64)v28);
  v9 = *((_DWORD *)a1 + 8);
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( v10 )
    {
      if ( v10 != 1 )
        return 3221225485LL;
    }
    else
    {
      memset(v5, 0, *((unsigned int *)a1 + 6));
    }
    InterfaceForThread = IppFindInterfaceForThread(v8, v28, 0, v5);
    v13 = InterfaceForThread;
    if ( InterfaceForThread )
    {
      v14 = v5 + 1;
      AddressSet = (PRTL_AVL_TABLE *)IppGetAddressSet((__int64)InterfaceForThread, a2);
      NextAddress = IppGetNextAddress(v16, v5 + 1, AddressSet, &v27);
      IppDereferenceInterface((PVOID)v13);
      if ( NextAddress >= 0 )
      {
        v18 = v27;
        goto LABEL_25;
      }
    }
    while ( 1 )
    {
      NextInterfaceForThread = IppGetNextInterfaceForThread(v8, (__int64)v28, v5);
      v20 = NextInterfaceForThread;
      if ( !NextInterfaceForThread )
        break;
      v21 = (PRTL_AVL_TABLE *)IppGetAddressSet((__int64)NextInterfaceForThread, a2);
      v23 = IppGetNextAddress(v22, 0LL, v21, &v27);
      *v5 = (_RTL_BALANCED_LINKS *)*((_QWORD *)v20 + 2);
      IppDereferenceInterface((PVOID)v20);
      if ( v23 >= 0 )
        goto LABEL_13;
    }
    v23 = -2147483622;
LABEL_13:
    v18 = v27;
  }
  else
  {
    v24 = IppFindInterfaceForThread(v8, v28, 1, v5);
    v25 = v24;
    if ( !v24 )
      return 3221226021LL;
    AddressOnInterface = IppFindAddressOnInterfaceEx((__int64)v24, (char *)v5 + 8);
    v18 = (PRTL_AVL_TABLE *)AddressOnInterface;
    if ( AddressOnInterface )
    {
      if ( *(_DWORD *)(AddressOnInterface + 24) == a2 )
      {
        v23 = 0;
      }
      else
      {
        v23 = -1073741275;
        IppDereferenceLocalAddress(AddressOnInterface);
        v18 = 0LL;
      }
    }
    else
    {
      v23 = -1073741275;
    }
    IppDereferenceInterface((PVOID)v25);
  }
  if ( v23 < 0 )
    return (unsigned int)v23;
  v14 = v5 + 1;
LABEL_25:
  if ( *((_DWORD *)a1 + 8) )
  {
    *v5 = v18[1]->BalancedRoot.RightChild;
    memmove(v14, v18[2]->BalancedRoot.Parent, *(unsigned __int16 *)(*(_QWORD *)(v8 + 16) + 6LL));
  }
  *a3 = v18;
  return 0LL;
}
