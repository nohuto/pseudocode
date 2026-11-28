/*
 * XREFs of ?GetDefaultEndpoint@CEndpointManager@@QEAAJPEAPEAVCEndpointMonitor@@@Z @ 0x1803D37D4
 * Callers:
 *     ?OnEvent@CDUIHost@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803D0290 (-OnEvent@CDUIHost@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x1803D14EC (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?STRINGS_ARE_EQUAL@@YA_NPEBG0@Z @ 0x1803D3CBC (-STRINGS_ARE_EQUAL@@YA_NPEBG0@Z.c)
 */

__int64 __fastcall CEndpointManager::GetDefaultEndpoint(CEndpointManager *this, struct CEndpointMonitor **a2)
{
  int v4; // ebx
  _DWORD *v5; // rcx
  __int64 v6; // rdi
  int v7; // edx
  _QWORD *v8; // rcx
  struct CEndpointMonitor *v9; // r14
  bool v10; // al
  void *v11; // rcx
  LPVOID pv; // [rsp+60h] [rbp+8h] BYREF
  __int64 v14; // [rsp+68h] [rbp+10h] BYREF
  unsigned __int16 *v15; // [rsp+70h] [rbp+18h] BYREF

  *a2 = 0LL;
  v14 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64 *))(**((_QWORD **)this + 1) + 32LL))(
         *((_QWORD *)this + 1),
         0LL,
         0LL,
         &v14);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v14 + 40LL))(v14, &v15);
    if ( v4 >= 0 )
    {
      v5 = (_DWORD *)*((_QWORD *)this + 3);
      v6 = 0LL;
      v7 = *v5;
      if ( (*v5 & 0xFFFFFFF) != 0 )
      {
        while ( 1 )
        {
          v8 = v5 + 2;
          if ( (v7 & 0x10000000) != 0 )
            v8 = (_QWORD *)*v8;
          v9 = (struct CEndpointMonitor *)v8[v6];
          (*(void (__fastcall **)(_QWORD *, LPVOID *))(**((_QWORD **)v9 + 2) + 40LL))(*((_QWORD **)v9 + 2), &pv);
          v10 = STRINGS_ARE_EQUAL((const unsigned __int16 *)pv, v15);
          v11 = pv;
          if ( v10 )
            break;
          CoTaskMemFree(pv);
          v5 = (_DWORD *)*((_QWORD *)this + 3);
          v6 = (unsigned int)(v6 + 1);
          v7 = *v5;
          if ( (unsigned int)v6 >= (*v5 & 0xFFFFFFFu) )
            goto LABEL_10;
        }
        *a2 = v9;
        CoTaskMemFree(v11);
      }
    }
LABEL_10:
    CoTaskMemFree(v15);
  }
  if ( !*a2 )
    v4 = -2147467259;
  if ( v14 )
    (*(void (**)(void))(*(_QWORD *)v14 + 16LL))();
  return (unsigned int)v4;
}
