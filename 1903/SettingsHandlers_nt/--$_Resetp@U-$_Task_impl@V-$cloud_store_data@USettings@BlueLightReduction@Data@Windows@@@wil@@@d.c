/*
 * XREFs of ??$_Resetp@U?$_Task_impl@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@details@Concurrency@@@?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@details@Concurrency@@@std@@AEAAXPEAU?$_Task_impl@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@details@Concurrency@@@Z @ 0x18002F3C4
 * Callers:
 *     wil::details::RunFeatureDispatch__lambda_3699d7a495e381084754fcbc0a336ee0__&_ @ 0x18002E54C (wil--details--RunFeatureDispatch__lambda_3699d7a495e381084754fcbc0a336ee0__-_.c)
 *     wil::details::RunFeatureDispatch__lambda_77e12c9444727816e5df6f7930e97ec3__&_ @ 0x18002E628 (wil--details--RunFeatureDispatch__lambda_77e12c9444727816e5df6f7930e97ec3__-_.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018CF4 (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@V?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@std@@QEAAXPEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@2@PEAV_Ref_count_base@2@@Z @ 0x18002A278 (-_Reset0@-$_Ptr_base@V-$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@.c)
 */

void __fastcall std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>>::_Resetp<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>>(
        _QWORD *a1)
{
  _DWORD *v2; // rax

  try
  {
    v2 = operator new(0x18uLL);
    if ( v2 )
    {
      v2[2] = 1;
      v2[3] = 1;
      *(_QWORD *)v2 = &std::_Ref_count<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>>::`vftable';
      *((_QWORD *)v2 + 2) = 0LL;
    }
    std::_Ptr_base<std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>>::_Reset0(
      a1,
      0LL,
      (__int64)v2);
  }
  catch ( ... )
  {
    throw;
  }
}
