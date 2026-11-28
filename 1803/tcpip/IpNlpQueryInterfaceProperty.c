/*
 * XREFs of IpNlpQueryInterfaceProperty @ 0x1C00896F0
 * Callers:
 *     <none>
 * Callees:
 *     IppQueryInterfaceProperty @ 0x1C0030238 (IppQueryInterfaceProperty.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     IppFindInterfaceByRequest @ 0x1C0089760 (IppFindInterfaceByRequest.c)
 */

__int64 __fastcall IpNlpQueryInterfaceProperty(__int64 a1, __int64 a2)
{
  __int64 InterfaceByRequest; // rax
  void *v5; // rdi
  unsigned int InterfaceProperty; // ebx

  InterfaceByRequest = IppFindInterfaceByRequest();
  v5 = (void *)InterfaceByRequest;
  if ( !InterfaceByRequest )
    return 3221226021LL;
  InterfaceProperty = IppQueryInterfaceProperty(
                        InterfaceByRequest,
                        *(_DWORD *)(a1 + 36),
                        *(_DWORD *)a2,
                        *(_DWORD *)(a2 + 4),
                        *(int **)(a2 + 8),
                        (_DWORD *)(a2 + 16));
  IppDereferenceInterface(v5);
  return InterfaceProperty;
}
