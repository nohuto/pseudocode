/*
 * XREFs of sub_1400755B0 @ 0x1400755B0
 * Callers:
 *     sub_140075B9C @ 0x140075B9C (sub_140075B9C.c)
 * Callees:
 *     sub_14002B870 @ 0x14002B870 (sub_14002B870.c)
 *     sub_140057018 @ 0x140057018 (sub_140057018.c)
 */

__int64 __fastcall sub_1400755B0(const WCHAR *a1, _DWORD *a2, _QWORD *a3)
{
  void *v3; // rbx
  unsigned int v6; // edi
  int v7; // eax
  __int64 *v8; // r14
  __int64 v9; // rsi
  SIZE_T v10; // rbx
  HANDLE ProcessHeap; // rax
  _WORD *v12; // rax
  HANDLE v13; // rax
  _QWORD v15[5]; // [rsp+20h] [rbp-28h] BYREF
  int v16; // [rsp+60h] [rbp+18h] BYREF
  PVOID Buffer; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0LL;
  *a3 = 0LL;
  v15[0] = 0LL;
  Buffer = 0LL;
  v6 = 0;
  if ( !CredUnmarshalCredentialW(a1, (PCRED_MARSHAL_TYPE)&v16, &Buffer) )
  {
    *a2 = 0;
    goto LABEL_10;
  }
  v7 = v16 - 2;
  *a2 = 1;
  if ( (v7 & 0xFFFFFFFD) != 0 )
    goto LABEL_5;
  v8 = (__int64 *)Buffer;
  if ( (int)sub_140057018(*(_WORD **)Buffer, 0x7FFFFFFFLL, v15) < 0 )
    goto LABEL_5;
  v9 = v15[0] + 1LL;
  v10 = 2 * (v15[0] + 1LL);
  ProcessHeap = GetProcessHeap();
  v12 = HeapAlloc(ProcessHeap, 8u, v10);
  v3 = v12;
  if ( v12 )
  {
    if ( (int)sub_14002B870(v12, v9, *v8) < 0 )
    {
LABEL_5:
      v6 = 13;
      goto LABEL_10;
    }
    *a3 = v3;
    v3 = 0LL;
  }
  else
  {
    v6 = 14;
  }
LABEL_10:
  if ( Buffer )
    CredFree(Buffer);
  if ( v3 )
  {
    v13 = GetProcessHeap();
    HeapFree(v13, 0, v3);
  }
  return v6;
}
