/*
 * XREFs of IppUpdateNetworkStateWorker @ 0x1C005B910
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C00279CC (IppDereferenceInterface.c)
 *     IppLocalityDereferenceGlobal @ 0x1C005B848 (IppLocalityDereferenceGlobal.c)
 *     IppPersistAndDeleteLocationTableForNetwork @ 0x1C005BE5C (IppPersistAndDeleteLocationTableForNetwork.c)
 *     IppLoadOrCreateLocationTableForNetwork @ 0x1C00846E8 (IppLoadOrCreateLocationTableForNetwork.c)
 *     IppPersistNetworkTable @ 0x1C009D4F4 (IppPersistNetworkTable.c)
 *     IppPopulateNetworkTable @ 0x1C0169F3C (IppPopulateNetworkTable.c)
 */

void __fastcall IppUpdateNetworkStateWorker(PDEVICE_OBJECT DeviceObject, PIO_WORKITEM *Context, __int64 a3, __int64 a4)
{
  _DWORD *v4; // rbx
  int v6; // ecx
  int v7; // ecx
  void *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int128 v12; // [rsp+20h] [rbp-18h] BYREF

  v4 = Context[1];
  v6 = v4[8];
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      v11 = (unsigned int)(v7 - 1);
      if ( (_DWORD)v11 )
      {
        if ( (_DWORD)v11 == 1 )
          IppPersistNetworkTable(v11, Context, a3, a4);
      }
      else
      {
        IppPopulateNetworkTable();
      }
    }
    else
    {
      v12 = *(_OWORD *)v4;
      IppPersistAndDeleteLocationTableForNetwork(0LL);
    }
  }
  else
  {
    v9 = *((_QWORD *)v4 + 3);
    v10 = (unsigned int)v4[4];
    v12 = *(_OWORD *)v4;
    IppLoadOrCreateLocationTableForNetwork(&v12, v10, v9);
  }
  v8 = (void *)*((_QWORD *)v4 + 3);
  if ( v8 )
    IppDereferenceInterface(v8);
  IoFreeWorkItem(*Context);
  ExFreePoolWithTag(v4, 0);
  ExFreePoolWithTag(Context, 0);
  IppLocalityDereferenceGlobal();
}
