/*
 * XREFs of ?ApplyGameRelatedForGameModeProcess@BroadcastDVRComponent@@AEAAXKAEBV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@@Z @ 0x18010AF34
 * Callers:
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18010C6A8 (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?ApplyGameRelatedForRelatedProcess@BroadcastDVRComponent@@AEAAXKGK@Z @ 0x18010B080 (-ApplyGameRelatedForRelatedProcess@BroadcastDVRComponent@@AEAAXKGK@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall BroadcastDVRComponent::ApplyGameRelatedForGameModeProcess(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v4; // r13d
  __int64 v5; // rcx
  bool v6; // r14
  void *v7; // rbx
  unsigned int v8; // r15d
  __int64 v9; // rdi
  unsigned int v10; // r14d
  __int64 v11; // rdi
  const wchar_t *v12; // rbx
  const wchar_t *StringRawBuffer; // rax
  void *v14; // [rsp+40h] [rbp-10h] BYREF
  char v15; // [rsp+48h] [rbp-8h]
  unsigned int v16; // [rsp+90h] [rbp+40h] BYREF
  LPVOID pv; // [rsp+A8h] [rbp+58h]

  v4 = a2;
  pv = 0LL;
  v5 = *(_QWORD *)(a1 + 288);
  v14 = 0LL;
  v15 = 1;
  v6 = (*(int (__fastcall **)(__int64, __int64, unsigned int *, void **))(*(_QWORD *)v5 + 96LL))(v5, a2, &v16, &v14) < 0;
  if ( v15 )
  {
    v7 = v14;
    if ( v14 != pv )
    {
      CoTaskMemFree(pv);
      pv = v7;
    }
  }
  if ( !v6 )
  {
    v8 = 0;
    if ( (__int64)(a3[1] - *a3) >> 4 )
    {
      v9 = 0LL;
      do
      {
        v10 = 0;
        if ( v16 )
        {
          v11 = 2 * v9;
          while ( 1 )
          {
            v12 = (const wchar_t *)((char *)pv + 62 * v10);
            StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(*(HSTRING *)(*a3 + 8 * v11 + 8), 0LL);
            if ( !_wcsicmp(StringRawBuffer, v12 + 1) )
              break;
            if ( ++v10 >= v16 )
              goto LABEL_13;
          }
          BroadcastDVRComponent::ApplyGameRelatedForRelatedProcess(
            (BroadcastDVRComponent *)(62LL * v10),
            *(_DWORD *)(*a3 + 8 * v11),
            *((_WORD *)pv + 31 * v10),
            v4);
        }
LABEL_13:
        v9 = ++v8;
      }
      while ( v8 < (unsigned __int64)((__int64)(a3[1] - *a3) >> 4) );
    }
  }
  CoTaskMemFree(pv);
}
