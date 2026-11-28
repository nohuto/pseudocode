/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ec9840e5ef3ce407e75cf22fb805533b__const_&___ptr64_::Run @ 0x1800159D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x18003DA80 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 */

unsigned int __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ec9840e5ef3ce407e75cf22fb805533b__const_____ptr64_::Run(
        __int64 a1)
{
  int v1; // eax
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v5; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 32);
  v2 = *(_QWORD *)(a1 + 24);
  v3 = *(_QWORD *)(a1 + 16);
  v5 = v1;
  return _RegSetKeyValue(
           *(HKEY *)(v3 + 192),
           *(const unsigned __int16 **)(v2 + 8),
           L"PreferredLaunchWindowingMode",
           4u,
           &v5,
           4u);
}
