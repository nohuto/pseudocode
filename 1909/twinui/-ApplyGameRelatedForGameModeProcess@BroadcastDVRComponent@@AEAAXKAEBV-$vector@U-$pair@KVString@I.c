/*
 * XREFs of ?ApplyGameRelatedForGameModeProcess@BroadcastDVRComponent@@AEAAXKAEBV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@@Z @ 0x18017E37C
 * Callers:
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18017F76C (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?ApplyGameRelatedForRelatedProcess@BroadcastDVRComponent@@AEAAXKGK@Z @ 0x18017E4F0 (-ApplyGameRelatedForRelatedProcess@BroadcastDVRComponent@@AEAAXKGK@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall BroadcastDVRComponent::ApplyGameRelatedForGameModeProcess(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v4; // r13d
  __int64 v5; // rcx
  bool v6; // bl
  void *v7; // rcx
  unsigned int v8; // r15d
  __int64 v9; // rdi
  unsigned int v10; // r14d
  __int64 v11; // rdi
  const wchar_t *v12; // rbx
  const wchar_t *StringRawBuffer; // rax
  void *v14; // rcx
  void *v15; // [rsp+40h] [rbp-10h] BYREF
  char v16; // [rsp+48h] [rbp-8h]
  unsigned int v17; // [rsp+90h] [rbp+40h] BYREF
  LPVOID pv; // [rsp+A8h] [rbp+58h]

  v4 = a2;
  pv = 0LL;
  v5 = *(_QWORD *)(a1 + 296);
  v15 = 0LL;
  v16 = 1;
  v6 = (*(int (__fastcall **)(__int64, __int64, unsigned int *, void **))(*(_QWORD *)v5 + 96LL))(v5, a2, &v17, &v15) < 0;
  if ( v16 )
  {
    v7 = pv;
    pv = v15;
    if ( v7 )
      CoTaskMemFree(v7);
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
        if ( v17 )
        {
          v11 = 2 * v9;
          while ( 1 )
          {
            v12 = (const wchar_t *)((char *)pv + 62 * v10);
            StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(*(HSTRING *)(*a3 + 8 * v11 + 8), 0LL);
            if ( !_wcsicmp(StringRawBuffer, v12 + 1) )
              break;
            if ( ++v10 >= v17 )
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
  v14 = pv;
  pv = 0LL;
  if ( v14 )
    CoTaskMemFree(v14);
}
