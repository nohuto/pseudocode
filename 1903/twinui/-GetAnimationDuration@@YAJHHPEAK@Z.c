/*
 * XREFs of ?GetAnimationDuration@@YAJHHPEAK@Z @ 0x18042052C
 * Callers:
 *     ?ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x18038A960 (-ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0014 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall GetAnimationDuration(unsigned int pdwDuration, unsigned int TransformId, unsigned int *TargetId)
{
  int ThemeHandle; // ebx
  unsigned int v5; // edi
  unsigned int v6; // esi
  _DWORD *v7; // r14
  unsigned int dwTransforms; // [rsp+80h] [rbp+38h] BYREF
  unsigned int cbSizeTransform; // [rsp+88h] [rbp+40h] BYREF
  unsigned int cbSizeOut; // [rsp+90h] [rbp+48h] BYREF
  void *hThemeAnimations; // [rsp+98h] [rbp+50h] BYREF

  cbSizeTransform = TransformId;
  dwTransforms = pdwDuration;
  *TargetId = 0;
  hThemeAnimations = 0LL;
  ThemeHandle = GetThemeHandle(L"animations", &hThemeAnimations);
  if ( ThemeHandle >= 0 )
  {
    dwTransforms = 0;
    ThemeHandle = GetThemeAnimationProperty(hThemeAnimations, 83LL, 1LL, 1LL, &dwTransforms, 4, &cbSizeOut);
    if ( ThemeHandle >= 0 )
    {
      v5 = 0;
      v6 = 0;
      if ( dwTransforms )
      {
        while ( ThemeHandle >= 0 )
        {
          cbSizeTransform = 0;
          ThemeHandle = GetThemeAnimationTransform(hThemeAnimations, 83LL, 1LL, v6, 0LL, 0, &cbSizeTransform);
          if ( ThemeHandle == -2147024662 )
          {
            v7 = operator new[](cbSizeTransform, &std::nothrow);
            if ( v7 )
            {
              ThemeHandle = GetThemeAnimationTransform(
                              hThemeAnimations,
                              83LL,
                              1LL,
                              v6,
                              v7,
                              cbSizeTransform,
                              &cbSizeTransform);
              if ( ThemeHandle >= 0 )
              {
                if ( v6 )
                {
                  if ( v5 <= v7[2] + v7[3] )
                    v5 = v7[2] + v7[3];
                }
                else
                {
                  v5 = v7[2] + v7[3];
                }
              }
              operator delete(v7);
            }
            else
            {
              ThemeHandle = -2147024882;
            }
          }
          if ( ++v6 >= dwTransforms )
            goto LABEL_15;
        }
      }
      else
      {
LABEL_15:
        if ( ThemeHandle >= 0 )
          *TargetId = v5;
      }
    }
  }
  return (unsigned int)ThemeHandle;
}
