/*
 * XREFs of sub_18032379C @ 0x18032379C
 * Callers:
 *     sub_18031FC40 @ 0x18031FC40 (sub_18031FC40.c)
 *     sub_180320310 @ 0x180320310 (sub_180320310.c)
 * Callees:
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     sub_1800B06B0 @ 0x1800B06B0 (sub_1800B06B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802306DC @ 0x1802306DC (sub_1802306DC.c)
 *     sub_1803227F0 @ 0x1803227F0 (sub_1803227F0.c)
 *     sub_18050EA3C @ 0x18050EA3C (sub_18050EA3C.c)
 */

__int64 __fastcall sub_18032379C(__int64 a1, __int64 a2, IUnknown *a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rdx
  int v10; // esi
  __int64 v11; // r8
  _QWORD *v12; // r10
  LPVOID *v13; // rdi
  IStream **v15; // rdi
  __int64 v16; // rdx
  void *pData; // [rsp+20h] [rbp-18h] BYREF

  v10 = sub_1800A6D5C(a1, 64, 0x28uLL, &pData);
  if ( v10 >= 0 )
  {
    v12 = pData;
    *((_QWORD *)pData + 1) = a2;
    v12[4] = a4;
    *v12 = a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 80));
    v13 = (LPVOID *)pData;
    if ( a5 )
    {
      if ( (*(_DWORD *)(a5 + 4) & 0x100000) == 0 )
        goto LABEL_4;
    }
    else
    {
      if ( !a3 )
      {
LABEL_6:
        sub_1803227F0(v13, v9, v11);
        return 0;
      }
      if ( !(unsigned int)sub_18050EA3C(a3) )
      {
LABEL_4:
        if ( a3 )
        {
          v13[2] = a3;
          ((void (__fastcall *)(IUnknown *))a3->lpVtbl->AddRef)(a3);
        }
        goto LABEL_6;
      }
    }
    v15 = (IStream **)pData;
    if ( a3 )
      CoMarshalInterThreadInterfaceInStream(&stru_180601B60, a3, (LPSTREAM *)pData + 3);
    if ( !SHCreateThread((LPTHREAD_START_ROUTINE)sub_1803227F0, v15, 8u, 0LL) )
    {
      sub_1802306DC(v15 + 3);
      sub_1800B06B0((volatile signed __int32 *)*v15, v16);
      LocalFree(v15);
      return (unsigned int)v10;
    }
    return 0;
  }
  return (unsigned int)v10;
}
