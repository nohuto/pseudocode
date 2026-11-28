/*
 * XREFs of ResultCallBack @ 0x1800A9F00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180048160 @ 0x180048160 (sub_180048160.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800BAE64 @ 0x1800BAE64 (sub_1800BAE64.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18027E2A8 @ 0x18027E2A8 (sub_18027E2A8.c)
 */

void __fastcall ResultCallBack(HWND a1, int a2, unsigned int *a3, int a4)
{
  __int64 v7; // rcx
  DWORD *v8; // rax
  volatile signed __int32 *Value; // rax
  volatile signed __int32 *v10; // rbx
  int v11; // esi
  int *v12; // rax
  unsigned int v13; // r14d
  int v14; // ebp
  int v15; // esi
  _DWORD *v16; // rcx

  if ( *(_DWORD *)Global_WindowsStorage_tlsChangeClientProxy(a1) == -1
    || (v8 = (DWORD *)Global_WindowsStorage_tlsChangeClientProxy(v7),
        Value = (volatile signed __int32 *)TlsGetValue(*v8),
        (v10 = Value) == 0LL) )
  {
    if ( a2 == 1025 && a3 )
      sub_18027E2A8(a3);
  }
  else
  {
    _InterlockedIncrement(Value);
    _InterlockedIncrement(Value);
    if ( _InterlockedExchangeAdd(Value, 0xFFFFFFFF) == 1 )
      sub_1800BAE64((LPVOID)Value);
    v11 = a2 - 1025;
    if ( v11 )
    {
      if ( v11 == 1 )
        sub_180048160(v10, (int)a3);
    }
    else
    {
      v12 = (int *)*((_QWORD *)v10 + 1);
      v13 = a3[3];
      if ( v12 )
        v14 = *v12;
      else
        v14 = 0;
      v15 = 0;
      if ( v14 <= 0 )
      {
LABEL_23:
        v16 = 0LL;
        v15 = -1;
      }
      else
      {
        while ( 1 )
        {
          v16 = (_DWORD *)sub_1800A0920(*((_QWORD *)v10 + 1), v15);
          if ( v16[5] == v13 )
            break;
          if ( ++v15 >= v14 )
            goto LABEL_23;
        }
      }
      if ( v15 != -1 && !*v16 )
        *v16 = (a3[3] == a4) + 1;
      if ( *(_QWORD *)a3 )
        SHCORE_187(*(_QWORD *)a3, a3[2]);
      sub_180111ECC(a3);
    }
    if ( _InterlockedExchangeAdd(v10, 0xFFFFFFFF) == 1 )
      sub_1800BAE64((LPVOID)v10);
  }
}
