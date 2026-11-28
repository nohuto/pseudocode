/*
 * XREFs of IppValidateSetAllInterfaceParameters @ 0x1C00A494C
 * Callers:
 *     IpSetAllInterfaceParameters @ 0x1C00A4030 (IpSetAllInterfaceParameters.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IppValidateSetAllInterfaceParametersHelper @ 0x1C00A49FC (IppValidateSetAllInterfaceParametersHelper.c)
 *     IppFindInterfaceForThread @ 0x1C00A4C04 (IppFindInterfaceForThread.c)
 */

__int64 __fastcall IppValidateSetAllInterfaceParameters(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r9
  __int64 v5; // rbp
  __int64 InterfaceForThread; // rax
  _DWORD *v7; // rdi
  __int64 v8; // rsi
  int v9; // ebp
  int v10; // eax

  v4 = *(_QWORD *)(a1 + 16);
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  if ( *(_DWORD *)(a1 + 24) != 8 )
    return 3221225485LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( (*(_DWORD *)(a1 + 48) & 0xFFFFFFFB) != 0 )
    return 3221225485LL;
  LOBYTE(a3) = 1;
  InterfaceForThread = IppFindInterfaceForThread(v5, 0LL, a3, v4);
  v7 = (_DWORD *)InterfaceForThread;
  if ( !InterfaceForThread )
    return 3221226021LL;
  v8 = *(_QWORD *)(a1 + 32);
  if ( !v8 )
  {
    if ( *(_DWORD *)(a1 + 48) == 4 )
      goto LABEL_7;
    return 3221225485LL;
  }
  v9 = IppValidateSetAllInterfaceParametersHelper(
         v5,
         *(_QWORD *)(InterfaceForThread + 40),
         *(_QWORD *)(a1 + 32),
         InterfaceForThread);
  if ( v9 >= 0 )
  {
    v10 = *(_DWORD *)(v8 + 48);
    if ( v10 != -1 && v10 != v7[134] )
    {
      v9 = -1073741811;
      goto LABEL_12;
    }
LABEL_7:
    *(_QWORD *)(a1 + 56) = v7;
    return 0LL;
  }
LABEL_12:
  IppDereferenceInterface(v7);
  return (unsigned int)v9;
}
