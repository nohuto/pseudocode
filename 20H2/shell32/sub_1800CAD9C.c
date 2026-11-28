/*
 * XREFs of sub_1800CAD9C @ 0x1800CAD9C
 * Callers:
 *     sub_1800CA864 @ 0x1800CA864 (sub_1800CA864.c)
 * Callees:
 *     sub_1800CADFC @ 0x1800CADFC (sub_1800CADFC.c)
 *     sub_18057993C @ 0x18057993C (sub_18057993C.c)
 */

char sub_1800CAD9C()
{
  char v0; // bl

  v0 = 1;
  if ( ((unsigned int)sub_1800CADFC(-2147483646LL, L"System\\Setup\\Status", L"AuditBoot") != 1
     || !(unsigned int)sub_18057993C(-2147483646LL, L"System\\Setup\\Status"))
    && (unsigned int)sub_1800CADFC(-2147483646LL, L"System\\Setup\\Status\\AuditBootVolatile", 0LL) != 1 )
  {
    return 0;
  }
  return v0;
}
