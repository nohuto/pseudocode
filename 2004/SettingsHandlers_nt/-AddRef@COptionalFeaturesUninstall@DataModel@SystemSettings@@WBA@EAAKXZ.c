/*
 * XREFs of ?AddRef@COptionalFeaturesUninstall@DataModel@SystemSettings@@WBA@EAAKXZ @ 0x1800184B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesUninstall::AddRef(__int64 a1)
{
  return Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::AddRef(a1 - 16);
}
