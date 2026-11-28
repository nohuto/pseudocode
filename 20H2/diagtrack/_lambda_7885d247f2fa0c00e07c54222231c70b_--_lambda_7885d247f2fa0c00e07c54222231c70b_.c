/*
 * XREFs of _lambda_7885d247f2fa0c00e07c54222231c70b_::_lambda_7885d247f2fa0c00e07c54222231c70b_ @ 0x1800D5F74
 * Callers:
 *     ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800D46A0 (-UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall lambda_7885d247f2fa0c00e07c54222231c70b_::_lambda_7885d247f2fa0c00e07c54222231c70b_(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  _QWORD *result; // rax

  a1[3] = a5;
  a1[4] = a6;
  a1[5] = a7;
  a1[6] = a8;
  result = a1;
  *a1 = a2;
  a1[1] = a3;
  a1[2] = a4;
  return result;
}
