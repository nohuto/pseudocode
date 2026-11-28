/*
 * XREFs of sub_1803B0104 @ 0x1803B0104
 * Callers:
 *     sub_1803B06B8 @ 0x1803B06B8 (sub_1803B06B8.c)
 * Callees:
 *     SHAssocEnumHandlers @ 0x1800174E0 (SHAssocEnumHandlers.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803AFC60 @ 0x1803AFC60 (sub_1803AFC60.c)
 *     sub_1803B0550 @ 0x1803B0550 (sub_1803B0550.c)
 *     sub_1803B0FB4 @ 0x1803B0FB4 (sub_1803B0FB4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803B0104(__int64 *a1, const WCHAR *a2)
{
  HRESULT v3; // esi
  IEnumAssocHandlers *v4; // r14
  int *v5; // rbx
  int i; // ebp
  int v7; // eax
  IEnumAssocHandlers *v8; // rdi
  __int64 v9; // rax
  LPVOID lpMem; // [rsp+60h] [rbp+18h] BYREF
  IEnumAssocHandlers *ppEnumHandler; // [rsp+68h] [rbp+20h] BYREF

  v3 = SHAssocEnumHandlers(a2, ASSOC_FILTER_RECOMMENDED, &ppEnumHandler);
  if ( v3 >= 0 )
  {
    lpMem = 0LL;
    v4 = ppEnumHandler;
    v3 = sub_1803B0FB4(ppEnumHandler, &lpMem);
    v5 = (int *)lpMem;
    if ( v3 >= 0 )
    {
      for ( i = 0; ; ++i )
      {
        v7 = v5 ? *v5 : 0;
        if ( i >= v7 )
          break;
        v8 = (IEnumAssocHandlers *)sub_180040F50(0x28uLL);
        ppEnumHandler = v8;
        if ( v8 )
        {
          v9 = sub_1800A7B40(v5, i);
          v8->lpVtbl = (struct IEnumAssocHandlersVtbl *)v9;
          v8[1].lpVtbl = 0LL;
          v8[2].lpVtbl = 0LL;
          v8[3].lpVtbl = 0LL;
          LODWORD(v8[4].lpVtbl) = -1;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
        }
        else
        {
          v8 = 0LL;
        }
        if ( v8 )
        {
          if ( (unsigned int)sub_1803B0550(v8) && (unsigned int)sub_18009ED20(*a1, 0x7FFFFFFF, (__int64)v8) != -1 )
            v8 = 0LL;
          if ( v8 )
            sub_1803AFC60((LPVOID *)&v8->lpVtbl);
        }
      }
      if ( v5 )
      {
        sub_1800A7830(v5, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180023FD0, 0LL);
        v5 = 0LL;
        lpMem = 0LL;
      }
    }
    ((void (__fastcall *)(IEnumAssocHandlers *))v4->lpVtbl->Release)(v4);
    if ( v5 )
    {
      sub_1800A7830(v5, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
      sub_1800B0EB0(0LL);
    }
  }
  return (unsigned int)v3;
}
