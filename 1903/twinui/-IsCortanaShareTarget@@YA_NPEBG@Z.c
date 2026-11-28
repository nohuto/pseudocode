/*
 * XREFs of ?IsCortanaShareTarget@@YA_NPEBG@Z @ 0x1803AD530
 * Callers:
 *     wistd::__function::__func__lambda_b6194ac357d9ea40b96c7e88a04a93aa__bool___cdecl(unsigned_short_const__)_::operator() @ 0x1803AC7F0 (wistd--__function--__func__lambda_b6194ac357d9ea40b96c7e88a04a93aa__bool___cdecl(unsigned_short_.c)
 * Callees:
 *     <none>
 */

char __fastcall IsCortanaShareTarget(const wchar_t *appId)
{
  const wchar_t **v2; // rax
  const wchar_t *v3; // rdx
  int v4; // r9d
  int v5; // ecx
  const wchar_t *cortanaShareTargets[2]; // [rsp+0h] [rbp-18h] BYREF
  char v8; // [rsp+10h] [rbp-8h] BYREF

  cortanaShareTargets[0] = L"Microsoft.Cortana_8wekyb3d8bbwe!RemindersShareTargetApp";
  cortanaShareTargets[1] = L"Microsoft.Windows.Cortana_cw5n1h2txyewy!RemindersShareTargetApp";
  v2 = cortanaShareTargets;
  while ( 1 )
  {
    v3 = appId;
    do
    {
      v4 = *(const wchar_t *)((char *)v3 + (char *)*v2 - (char *)appId);
      v5 = *v3 - v4;
      if ( v5 )
        break;
      ++v3;
    }
    while ( v4 );
    if ( !v5 )
      break;
    if ( ++v2 == (const wchar_t **)&v8 )
      return 0;
  }
  return 1;
}
