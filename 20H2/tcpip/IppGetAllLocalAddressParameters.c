/*
 * XREFs of IppGetAllLocalAddressParameters @ 0x1C0098394
 * Callers:
 *     IpGetAllLocalUnicastAddressParameters @ 0x1C00982D0 (IpGetAllLocalUnicastAddressParameters.c)
 *     IpGetAllLocalAnycastAddressParameters @ 0x1C0163C90 (IpGetAllLocalAnycastAddressParameters.c)
 *     IpGetAllLocalMulticastAddressParameters @ 0x1C0163CD0 (IpGetAllLocalMulticastAddressParameters.c)
 * Callees:
 *     IppGetNextInterfaceForThread @ 0x1C0034380 (IppGetNextInterfaceForThread.c)
 *     IppDereferenceInterface @ 0x1C003454C (IppDereferenceInterface.c)
 *     IppGetThreadCompartmentInfo @ 0x1C0034D04 (IppGetThreadCompartmentInfo.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C003A5EC (IppFindAddressOnInterfaceEx.c)
 *     IppDereferenceLocalAddress @ 0x1C007480C (IppDereferenceLocalAddress.c)
 *     IppGetNextAddress @ 0x1C008FF24 (IppGetNextAddress.c)
 *     IppFindInterfaceForThread @ 0x1C00985A8 (IppFindInterfaceForThread.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     memmove @ 0x1C00A8400 (memmove.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 */

__int64 __fastcall IppGetAllLocalAddressParameters(__int64 *a1, int a2, __int64 *a3)
{
  _QWORD *v3; // rsi
  __int64 v5; // rax
  __int64 v7; // r13
  __int64 v8; // r8
  int v9; // ecx
  __int64 InterfaceForThread; // rax
  void *v11; // r14
  __int64 AddressOnInterface; // rax
  __int64 v13; // rdi
  int NextAddress; // ebx
  void *v15; // r14
  int v17; // ecx
  volatile signed __int32 *v18; // rdi
  __int64 v19; // rax
  int v20; // ebx
  volatile signed __int32 *NextInterfaceForThread; // rdi
  __int64 v22; // rax
  __int64 v23; // [rsp+20h] [rbp-30h] BYREF
  __int64 *v24; // [rsp+28h] [rbp-28h]
  __int128 v25; // [rsp+30h] [rbp-20h] BYREF
  __int64 v26; // [rsp+40h] [rbp-10h]

  v3 = (_QWORD *)a1[2];
  v23 = 0LL;
  v26 = 0LL;
  v5 = *a1;
  v25 = 0LL;
  v24 = a3;
  v7 = *(_QWORD *)(v5 + 32);
  IppGetThreadCompartmentInfo(v7, (__int64)&v25);
  v9 = *((_DWORD *)a1 + 8);
  if ( !v9 )
  {
    LOBYTE(v8) = 1;
    InterfaceForThread = IppFindInterfaceForThread(v7, &v25, v8, v3);
    v11 = (void *)InterfaceForThread;
    if ( !InterfaceForThread )
      return 3221226021LL;
    AddressOnInterface = IppFindAddressOnInterfaceEx(InterfaceForThread, (__int64)(v3 + 1));
    v13 = AddressOnInterface;
    if ( AddressOnInterface )
    {
      if ( *(_DWORD *)(AddressOnInterface + 24) == a2 )
      {
        NextAddress = 0;
      }
      else
      {
        NextAddress = -1073741275;
        IppDereferenceLocalAddress(AddressOnInterface);
        v13 = 0LL;
      }
    }
    else
    {
      NextAddress = -1073741275;
    }
    IppDereferenceInterface(v11);
    goto LABEL_7;
  }
  v17 = v9 - 1;
  if ( v17 )
  {
    if ( v17 != 1 )
      return 3221225485LL;
  }
  else
  {
    memset(v3, 0, *((unsigned int *)a1 + 6));
  }
  v18 = (volatile signed __int32 *)IppFindInterfaceForThread(v7, &v25, 0LL, v3);
  if ( !v18
    || (a2 != 1 ? (a2 == 2 ? (v19 = 158LL) : a2 == 4 ? (v19 = 164LL) : (v19 = 170LL)) : (v19 = 152LL),
        v15 = v3 + 1,
        v20 = IppGetNextAddress(v18, v3 + 1, (__int64)&v18[v19], &v23),
        IppDereferenceInterface((PVOID)v18),
        v20 < 0) )
  {
    while ( 1 )
    {
      NextInterfaceForThread = IppGetNextInterfaceForThread(v7, (__int64)&v25, v3);
      if ( !NextInterfaceForThread )
        break;
      switch ( a2 )
      {
        case 1:
          v22 = 152LL;
          break;
        case 2:
          v22 = 158LL;
          break;
        case 4:
          v22 = 164LL;
          break;
        default:
          v22 = 170LL;
          break;
      }
      NextAddress = IppGetNextAddress(NextInterfaceForThread, 0LL, (__int64)&NextInterfaceForThread[v22], &v23);
      *v3 = *((_QWORD *)NextInterfaceForThread + 2);
      IppDereferenceInterface((PVOID)NextInterfaceForThread);
      if ( NextAddress >= 0 )
        goto LABEL_22;
    }
    NextAddress = -2147483622;
LABEL_22:
    v13 = v23;
LABEL_7:
    if ( NextAddress < 0 )
      return (unsigned int)NextAddress;
    v15 = v3 + 1;
    goto LABEL_9;
  }
  v13 = v23;
LABEL_9:
  if ( *((_DWORD *)a1 + 8) )
  {
    *v3 = *(_QWORD *)(*(_QWORD *)(v13 + 8) + 16LL);
    memmove(v15, **(const void ***)(v13 + 16), *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL));
  }
  *v24 = v13;
  return 0LL;
}
