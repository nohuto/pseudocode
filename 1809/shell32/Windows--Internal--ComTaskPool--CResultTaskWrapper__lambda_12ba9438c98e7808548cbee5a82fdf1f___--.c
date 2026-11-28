/*
 * XREFs of Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_12ba9438c98e7808548cbee5a82fdf1f___::Run @ 0x18049D420
 * Callers:
 *     <none>
 * Callees:
 *     ?GetShellNewInfoFromStateRepository@@YAJPEBGPEAUNEWOBJECTINFO@@PEA_N@Z @ 0x18049B6AC (-GetShellNewInfoFromStateRepository@@YAJPEBGPEAUNEWOBJECTINFO@@PEA_N@Z.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_12ba9438c98e7808548cbee5a82fdf1f___::Run(
        __int64 a1)
{
  _DWORD *result; // rax

  **(_DWORD **)(a1 + 16) = GetShellNewInfoFromStateRepository(
                             **(wchar_t ***)(a1 + 24),
                             *(struct NEWOBJECTINFO **)(a1 + 32),
                             *(bool **)(a1 + 40));
  result = *(_DWORD **)(a1 + 48);
  *result = 0;
  return result;
}
