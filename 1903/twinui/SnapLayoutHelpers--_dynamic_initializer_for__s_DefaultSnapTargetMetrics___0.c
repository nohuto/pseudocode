/*
 * XREFs of SnapLayoutHelpers::_dynamic_initializer_for__s_DefaultSnapTargetMetrics___0 @ 0x180004CF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 SnapLayoutHelpers::_dynamic_initializer_for__s_DefaultSnapTargetMetrics___0()
{
  __int64 result; // rax
  SnapLayoutHelpers::SNAP_STRAIGHT_TARGET_METRICS v1; // [rsp+0h] [rbp-30h]
  SnapLayoutHelpers::SNAP_STRAIGHT_TARGET_METRICS v2; // [rsp+10h] [rbp-20h]
  SnapLayoutHelpers::SNAP_CORNER_TARGET_METRICS v3; // [rsp+20h] [rbp-10h]

  result = 25LL;
  v3.cxMouseTarget = 25;
  *(_QWORD *)&v3.cyMouseTarget = 0x3DCCCCCD00000019LL;
  *(_QWORD *)&v2.mouseTargetEdgeMargins = 0x1900000019LL;
  *(_QWORD *)&v1.mouseTargetEdgeMargins = 0x1900000019LL;
  v3.cyTouchTargetRatio = 0.1;
  *(_QWORD *)&v2.touchTargetMargins = 0x3DCCCCCD3DCCCCCDLL;
  *(_QWORD *)&v1.touchTargetMargins = 0x3DCCCCCD3DCCCCCDLL;
  SnapLayoutHelpers::s_DefaultSnapTargetMetrics_0.cornerTargetMetrics = v3;
  SnapLayoutHelpers::s_DefaultSnapTargetMetrics_0.verticalTargetMetrics = v2;
  SnapLayoutHelpers::s_DefaultSnapTargetMetrics_0.horizontalTargetMetrics = v1;
  return result;
}
