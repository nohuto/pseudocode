/*
 * XREFs of ?GenerateAdaptationFilter@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3@@Z @ 0x180077C9C
 * Callers:
 *     ?UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ @ 0x1800788A8 (-UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ.c)
 * Callees:
 *     ?AddFilters@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3@@Z @ 0x180077A88 (-AddFilters@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3@@Z.c)
 *     ?MultiplyFilters@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3@@Z @ 0x180077DE4 (-MultiplyFilters@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3@@Z.c)
 *     ?SubtractFilters@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3@@Z @ 0x18007859C (-SubtractFilters@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@0AEAU3@@Z.c)
 *     ?Transpose@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@AEAU3@@Z @ 0x180078764 (-Transpose@ColorFilterHelper@ColorFiltering@@CAXAEBU_MAGN_COLOR_TRANSFORM@@AEAU3@@Z.c)
 */

void __fastcall ColorFiltering::ColorFilterHelper::GenerateAdaptationFilter(
        const struct _MAGN_COLOR_TRANSFORM *a1,
        const struct _MAGN_COLOR_TRANSFORM *a2,
        struct _MAGN_COLOR_TRANSFORM *a3)
{
  const struct _MAGN_COLOR_TRANSFORM *v3; // rcx
  const struct _MAGN_COLOR_TRANSFORM *v4; // r9
  struct _MAGN_COLOR_TRANSFORM *v5; // r10
  _BYTE v6[112]; // [rsp+20h] [rbp-158h] BYREF
  _BYTE v7[112]; // [rsp+90h] [rbp-E8h] BYREF
  _BYTE v8[120]; // [rsp+100h] [rbp-78h] BYREF

  ColorFiltering::ColorFilterHelper::MultiplyFilters(a2, a1, (struct _MAGN_COLOR_TRANSFORM *)v6);
  ColorFiltering::ColorFilterHelper::AddFilters(v3, v4, (struct _MAGN_COLOR_TRANSFORM *)v7);
  ColorFiltering::ColorFilterHelper::SubtractFilters(
    (const struct _MAGN_COLOR_TRANSFORM *)v7,
    (const struct _MAGN_COLOR_TRANSFORM *)v6,
    (struct _MAGN_COLOR_TRANSFORM *)v8);
  ColorFiltering::ColorFilterHelper::Transpose((const struct _MAGN_COLOR_TRANSFORM *)v8, v5);
}
